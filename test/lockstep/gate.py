#!/usr/bin/env python3
"""gate.py FILE... : strict verdict on result files of accept.sh, configs.sh and oneall.sh. Every line needs all of its runs, compared words and frames, and 0 differences in every column. Exit code 1 otherwise."""
import re,sys
bad=0
for f in sys.argv[1:]:
    n=runs=words=0; L=[l for l in open(f).read().split('\n') if l and not l.startswith('TOTAL')]
    for l in L:
        if 'ONESTEP' in l:
            ok=re.search(r'ONESTEP (\d+) trials, (\d+) registers, (\d+) compared: 0 loads differ, 0 steps differ',l); ok=bool(ok) and int(ok[1])>=100000 and int(ok[2])>300
        else:
            m=re.search(r'(\d+)/(\d+) runs',l); v={k:int(x) for k,x in re.findall(r'\\b(settled|all|avalon|avs|lltune|side|words|wordsbad|frames) (\\d+)'.replace('\\\\','\\'),l)}
            ok=bool(m) and m[1]==m[2] and int(m[1])>0 and len(v)==9 and v['words']>0 and v['frames']>0 and all(v[k]==0 for k in ('settled','all','avalon','avs','lltune','side','wordsbad')) and 'FAIL' not in l
            if m: runs+=int(m[1]); words+=v.get('words',0)
        n+=1
        if not ok: bad+=1; print('NOT PASSED',f,l[:240])
    if not n: bad+=1; print('INVALID, empty',f)
    print(f,'lines',n,'runs',runs,'accepted write words compared',words)
print('GATE','FAILED' if bad else 'PASSED'); sys.exit(bool(bad))
