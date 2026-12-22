"""Finds the functions whose registers must stay shared when the *_as_local options are on.

    python tools/native/find_shared_registers.py generated/default config/share_registers.toml <year>

Those options (config/default.toml) turn registers into local variables, which is only right for
registers that never carry a value into or out of a function. This reads the generated code and
lists the functions where they do:
  reads a register before setting it   (its caller set it)
  reads one after a call               (what it called set it)
together with the functions on the other side of those calls. Run it on code generated with the
*_as_local options and skip_lr OFF, then turn them on again and regenerate."""
import sys, re, glob, os, collections, multiprocessing as mp
TOK = re.compile(r'ctx\.(r\d+|f\d+|v\d+|cr\d|xer|ctr|reserved)\b(?:\.(\w+))?')
CMP = re.compile(r'^ctx\.(cr\d)\.(compare|setFromMask)')
ASG = re.compile(r'^ctx\.(r\d+|f\d+|v\d+|cr\d|xer|ctr|reserved)(?:\.(\w+))?(\[[^\]]*\])? ([|&+\-^]?=) (.*)$')
VST = re.compile(r'^simde_mm_store\w*\((?:\(\w+ ?\*\))?ctx\.(v\d+)\b')
CALL = re.compile(r'^(\w+)\(ctx, base\);|^REX_CALL_INDIRECT_FUNC|^(\w+)\(ctx, base\)')
SAVEC = re.compile(r'^// (?:std|stfd|stvx|stvx128|stvlx|stvewx) ([rfv]\d+),(-\d+\(r1\)|r0,r1|r1,r\d+|r\d+,r1|r0,r\d+|r\d+,r\d+)$')
BITS = ('lt','gt','eq','so')
def group(r):
    if r.startswith('cr'): return 'cr'
    if r.startswith('xer'): return 'xer'
    if r in ('ctr','reserved'): return r
    n = int(r[1:])
    if r[0] == 'r': return 'nonvol' if n >= 14 else 'nonarg' if n in (0,2,11,12) else None
    if r[0] == 'f': return 'nonvol' if n >= 14 else 'nonarg' if n == 0 else None
    return 'nonvol' if 14 <= n <= 31 or n >= 64 else 'nonarg' if 32 <= n <= 63 else None
def names(r, f):
    if r.startswith('cr'):
        f = 'so' if f == 'un' else f
        return [f'{r}.{f}'] if f in BITS else [f'{r}.{b}' for b in BITS]
    if r == 'xer': return ['xer.ca'] if f == 'ca' else []
    return [r] if group(r) else []
VOL = ['r0','r2','r11','r12','f0','ctr','reserved','xer.ca'] + [f'v{i}' for i in range(32,64)] + [f'cr{c}.{b}' for c in (0,1,5,6,7) for b in BITS]
ALL = VOL + [f'cr{c}.{b}' for c in (2,3,4) for b in BITS] + [f'r{i}' for i in range(14,32)] + [f'f{i}' for i in range(14,32)] + [f'v{i}' for i in list(range(14,32))+list(range(64,128))]
IDX = {n:i for i,n in enumerate(ALL)}; VMASK = sum(1<<IDX[n] for n in VOL); FULL = (1<<len(ALL))-1
def mask(ns): 
    m = 0
    for n in ns: m |= 1 << IDX[n]
    return m
def analyse(name, lines, clobbers=None):
    clobbers = clobbers or {}
    ins = []; labels = {}; comment = ''; saved = 0; depth_sw = -1
    for ln in lines:
        s = ln.strip()
        if not s or s == '{': continue
        if s.startswith('//'):
            comment = s; m = SAVEC.match(s)
            if m and group(m.group(1)) == 'nonvol': saved |= mask([m.group(1)])
            continue
        if s.startswith('loc_') and s.endswith(':'): labels[s[:-1]] = len(ins); continue
        s = s.split(' // ')[0]
        uses = defs = 0; succ = []; fall = True; kind = ''
        exempt = SAVEC.match(comment) and group(SAVEC.match(comment).group(1)) == 'nonvol'
        if comment.startswith('// mfcr') or comment.startswith('// mfocrf'): exempt = True
        gotos = re.findall(r'goto (loc_\w+)', s)
        if s.startswith('switch'): kind = 'switch'
        elif s.startswith('case') or s.startswith('default'): continue
        elif s.startswith('__builtin_trap'): fall = False
        m = CMP.match(s)
        if m:
            defs = mask(names(m.group(1), None)); rest = s[m.end():].replace(', ctx.xer)', ')')
        elif VST.match(s):
            m = VST.match(s); defs = mask(names(m.group(1), None)); rest = s[m.end():]
        elif ASG.match(s):
            m = ASG.match(s); defs = mask(names(m.group(1), m.group(2))); rest = m.group(5)
            if m.group(4) != '=': rest += f' ctx.{m.group(1)}.{m.group(2)}'
        elif s.startswith('--ctx.ctr'): defs = mask(['ctr']); rest = s
        else: rest = s
        for r, f in TOK.findall(rest): uses |= mask(names(r, f or None))
        if exempt: uses &= ~mask([n for n in ALL if group(n) in ('nonvol','cr')])
        call = None
        body = s[s.rindex(') ')+2:] if s.startswith('if (') and ') ' in s else s
        cm = CALL.match(body)
        if cm:
            nm = cm.group(1) or cm.group(2) or 'indirect'
            if nm.startswith('__save'):
                g = re.match(r'__save(gprlr|fpr|vmx)_(\d+)', nm)
                if g:
                    p = {'gprlr':'r','fpr':'f','vmx':'v'}[g.group(1)]; k = int(g.group(2))
                    top = 32 if p != 'v' else (32 if k < 32 else 128)
                    saved |= mask([f'{p}{i}' for i in range(k, top) if group(f'{p}{i}') == 'nonvol'])
            elif nm.startswith('__rest'):
                g = re.match(r'__rest(gprlr|fpr|vmx)_(\d+)', nm)
                if g:
                    p = {'gprlr':'r','fpr':'f','vmx':'v'}[g.group(1)]; k = int(g.group(2)); top = 32 if p != 'v' else (32 if k < 32 else 128)
                    defs |= mask([f'{p}{i}' for i in range(k, top) if group(f'{p}{i}') == 'nonvol'])
            else: call = nm
        cond = s.startswith('if (')
        if s.startswith('return') : fall = False
        if gotos and not cond: fall = False
        ins.append([uses, defs, gotos, fall, call, kind, comment, s, cond and 'return' in s])
    # switch: successors are the gotos that follow until the block closes
    n = len(ins); succ = [[] for _ in range(n)]
    i = 0
    for i, x in enumerate(ins):
        if x[3] and i + 1 < n: succ[i].append(i + 1)
        for g in x[2]:
            if g in labels and labels[g] < n: succ[i].append(labels[g])
        if x[5] == 'switch':
            j = i + 1
            while j < n and (re.match(r'^goto loc_\w+;$', ins[j][7]) or ins[j][7].startswith('__builtin_trap') or ins[j][7] == 'return;' ):
                succ[i].append(j); j += 1
    U = [0]*n; C = [0]*n; seen = [False]*n; res = collections.defaultdict(set)
    if not n: return name, {}, 0, 0, [], 0, 0
    U[0] = FULL; seen[0] = True; work = [0]; clob = 0
    while work:
        i = work.pop(); u, c = U[i], C[i]; x = ins[i]; u2, c2 = u & ~x[1], c & ~x[1]
        if x[4]: k = VMASK | clobbers.get(x[4], 0); u2 &= ~k; c2 |= k
        for j in succ[i]:
            if not seen[j] or (u2 & ~U[j]) or (c2 & ~C[j]): U[j] |= u2; C[j] |= c2; seen[j] = True; work.append(j)
    anyret = False; sites = []; exU = exC = 0
    for i, x in enumerate(ins):
        if not seen[i]: continue
        clob |= x[1]
        if x[4]: sites.append((x[4], U[i], C[i]))
        if not succ[i]: exU |= U[i] & ~x[1]; exC |= C[i] & ~x[1]
        if x[7].startswith('return') or x[8]: anyret = True
        for tag, bad in (('in', x[0] & U[i]), ('out', x[0] & C[i])):
            while bad:
                b = bad & -bad; bad ^= b; nm = ALL[b.bit_length()-1]; res[(tag, group(nm.split('.')[0] if not nm.startswith('xer') else nm))].add((nm, x[6][:60]))
    cl = clob & ~saved & mask([a for a in ALL if group(a.split('.')[0]) == 'nonvol'])
    while cl and anyret:
        b = cl & -cl; cl ^= b; res[('clob','nonvol')].add((ALL[b.bit_length()-1], ''))
    own = clob & ~saved & mask([a for a in ALL if group(a.split('.')[0]) == 'nonvol'])
    return name, {k: sorted(v) for k, v in res.items()}, n, own, sites, saved, (exU, exC)
def run(job):
    path, clobbers = job; out = []; cur = None; buf = []
    for ln in open(path, encoding='utf-8', errors='replace'):
        if ln.startswith('DEFINE_REX_FUNC('): cur = ln[16:ln.index(')')]; buf = []
        elif ln.startswith('}') and cur:
            if not cur.startswith(('__save','__rest')): out.append(analyse(cur, buf, clobbers))
            cur = None
        elif cur: buf.append(ln)
    return out
def regs(m): return [n for n in ALL if m >> IDX[n] & 1]
if __name__ == '__main__':
    fs = sorted(glob.glob(os.path.join(sys.argv[1], '*recomp*.cpp')))
    with mp.Pool(6) as p:
        A = {r[0]: r for f in p.imap_unordered(run, [(f, None) for f in fs]) for r in f}
        clob = {k: r[3] for k, r in A.items()}
        while True:  # what a call to f may change = its own unsaved writes + its callees', minus what it saves
            ch = 0
            for k, r in A.items():
                m = clob[k]
                for c, _, _ in r[4]: m |= clob.get(c, 0) & ~r[5]
                if m != clob[k]: clob[k] = m; ch += 1
            if not ch: break
        small = {k: v for k, v in clob.items() if v}
        A = {r[0]: r for f in p.imap_unordered(run, [(f, small) for f in fs]) for r in f}
    need = {k: mask([n for (t, g), v in r[1].items() if t == 'in' for n, _ in v]) for k, r in A.items()}
    share = {}; why = collections.defaultdict(list); indirect = []
    def add(f, w):
        if f not in share: share[f] = 1; why[w].append(f); return True
        return False
    for k in A:
        if need[k]: add(k, 'reads registers its caller set')
    ch = True
    while ch:  # callers of those, and further up when the value isn't the caller's own either
        ch = False
        for k, r in A.items():
            for c, u, cc in r[4]:
                if need.get(c):
                    ch |= add(k, 'calls such a function')
                    up = need[c] & u
                    if up & ~need[k]: need[k] |= up; ch = True
    outs = {}
    for k, r in A.items():
        m = mask([n for (t, g), v in r[1].items() if t == 'out' for n, _ in v])
        if m:
            add(k, 'reads a register its callee set'); outs[k] = m
            for c, u, cc in r[4]:
                if c == 'indirect': 
                    if k not in indirect: indirect.append(k)
                elif c in A: add(c, 'may be the callee that set it')
    print(len(A), 'functions;', len(small), 'change a non-volatile register;', len(share), 'to keep sharing registers')
    for w, v in why.items(): print(f'  {len(v):4} {w}: ' + ' '.join(sorted(v)[:14]))
    for tag in ('cr','xer','ctr','reserved'):
        b = [k for k, r in A.items() if any(g == tag for t, g in r[1])]
        print(f'  {tag}: {len(b)} functions pass it across calls', ' '.join(b[:12]))
    print('reads after a call:'); 
    for k, m in sorted(outs.items()): print('   ', k, ' '.join(regs(m)[:8]), '<-', '; '.join(f'{n} @ {c}' for (t, g), v in A[k][1].items() if t == 'out' for n, c in v[:3]), '| calls:', ' '.join(sorted({c for c,_,_ in A[k][4]})[:8]))
    if len(sys.argv) > 2:
        year = sys.argv[3]
        with open(sys.argv[2], 'w', newline='\n') as f:
            f.write('# Functions that pass values to each other in registers the calling convention doesn\'t allow for that:\n'
                    '# split functions, exception funclets, hand-written vector code. Their registers stay in the shared\n'
                    '# context, while every other function keeps its own as local variables (faster; default.toml).\n'
                    '# Found by tools/native/find_shared_registers.py; run it again if the function list changes.\n\nshare_register_functions = [\n')
            v = sorted(int(k[4:], 16) for k in share if re.fullmatch(r'sub_[0-9A-F]{8}', k))
            for i in range(0, len(v), 8): f.write('  ' + ', '.join(f'0x{a:08X}' for a in v[i:i+8]) + ',\n')
            f.write(']\n')
        odd = [k for k in share if not re.fullmatch(r'sub_[0-9A-F]{8}', k)]
        print('wrote', len(v), 'addresses;', 'named otherwise:', odd[:10])
