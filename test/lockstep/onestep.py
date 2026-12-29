#!/usr/bin/env python3
"""onestep.py RUNDIR : from the files of mksv.sh in RUNDIR makes RUNDIR/one: both versions with a second input of every register, so that all registers of both
are set to the same random state, then one clock of any of the clocks with random inputs. The state and the outputs afterwards must be equal.
Complements the picture bench: wide values, rare coincidences and states that short pictures do not reach."""
import re,sys,os
D=sys.argv[1]; O=D+'/one'; os.makedirs(O,exist_ok=True)
cfg=dict(re.findall(r'#define (\w+) (\w+)',open(D+'/cfg.h').read())); I=lambda k:int(cfg[k])
F,NDW,NB,OH=I('FRAC'),I('N_DW'),I('N_BURST'),I('OHRES')
sv=open(D+'/new.sv').read(); gh=open(D+'/ref.v').read(); top=open(D+'/top.sv').read()
clog=lambda v:max(0,(v-1).bit_length())
P={k:int(v) for k,v in re.findall(r"\.(IHRES|N_AW)\((\d+)\)",top)}
env=dict(FRAC=F,N_DW=NDW,N_BURST=NB,N_AW=P['N_AW'],BLEN=NB//(NDW//8),OHRESH={1024:1024,2048:2048}.get(OH,4096),clog2=clog)
env['ACC_W']=clog(4*env['OHRESH']); env['WAD_W']=clog(2*env['BLEN']); env['LAD_W']=clog(env['OHRESH'])
E=lambda s:eval(s.replace('$clog2','clog2'),{},env)
# record types : fields in the order of the VHDL record; the port may pack them in another order
pix=[('r',8),('g',8),('b',8)]; abcd=[('a',8),('b',9),('c',12),('d',11),('xx',9)]
T={'type_pix':(pix,'rgb'),'type_bil_t':([(c,9+F) for c in 'rgb'],None),'type_sbil_tt':([('f',F),('s',F)],None),
 'type_bic_pix_abcd':([(c,abcd) for c in 'rgb'],None),'type_bic_tt1':([(c+'_'+n,w) for n,w in (('bx',9),('cxx',12),('dxx',11)) for c in 'rgb'],None),
 'type_bic_tt2':([(c+'_'+n,10) for n in ('abxcxx','dxxx') for c in 'rgb'],None),'poly_phase_t':([('t%d'%i,10) for i in range(4)],None),
 'poly_phase_interp_t':([('t%d'%i,18) for i in range(4)],None),'type_poly_t':([(n,27) for n in ('r0','r1','b0','b1','g0','g1')],['r0','r1','g0','g1','b0','b1']),'type_poly_sum':([(c,19) for c in 'rgb'],None)}
def wid(f): return f if isinstance(f,int) else sum(wid(w) for _,w in f)
def perm(t,hi):
    """bits of a value of type t whose top bit in the port layout is hi -> list of (hi,lo) in the layout of ghdl, top first"""
    fld,order=t; pos={}; h=hi; d=dict(fld)
    for n in (list(order) if order else [n for n,_ in fld]): pos[n]=h; h-=wid(d[n])
    r=[]
    for n,w in reversed(fld): r+= [(pos[n],pos[n]-w+1)] if isinstance(w,int) else perm((w,None),pos[n])
    return r
mems=set(re.findall(r'"no_rw_check" \*\)\s*(?:logic|type_pix)(?:\s*\[[^\]]*\])?\s+(\w+)\s*\[[^\]]*\];',sv))
def decl(n):
    m=re.search(r'^\s*(?:\(\*.*?\*\)\s*)?(?:output\s+)?(logic(?: signed)?|type_\w+|poly_phase\w*|enum_\w+)\s*(\[[^\]]*\])?\s*[^;()\n]*?\b%s\b((?:\s*\[[^\]]*\])*)'%n,sv,re.M); assert m,n
    k,r,dims=m[1],m[2],[tuple(E(x) for x in d.split(':')) for d in re.findall(r'\[([^\]]*)\]',m[3])]
    if k.startswith('enum') or k=='type_avl_state': return None,2,[]
    if k in T: return T[k],wid(T[k][0]),dims
    if r: a,b=(E(x) for x in r[1:-1].split(':')); return None,abs(a-b)+1,dims
    return None,1,dims
# where the original keeps a register: signals (assign), signals with a start value, outputs
swid=lambda n: int((re.search(r'^  wire \[(\d+):0\] %s;'%n,gh,re.M) or [0,0])[1])+1
alias={'o_copyv0':('o_copyv',0,swid('o_copyv')-1),'o_copyv':('o_copyv',0,0)}; portout=dict(re.findall(r'assign (\w+) = (n\d+); //\(module output\)',gh))
isig=dict(re.findall(r'\n    (\w+) = (n\d+); // \(isignal\)',gh)); sig=dict(re.findall(r'assign (\w+) = (n\d+); // \(signal\)',gh))
has=lambda n: bool(sig.get(alias.get(n,(n,))[0]) or isig.get(alias.get(n,(n,))[0]) or portout.get(alias.get(n,(n,))[0]))
miss=[]
# registers of the port, with a load at the end of the block that writes them
regs={}; out=[]; L=sv.split('\n'); i=0
while i<len(L):
    m=re.match(r'( *)always_ff @.*begin$',L[i])
    if not m: out.append(L[i]); i+=1; continue
    j=i+1
    while L[j]!=m[1]+'end': j+=1
    body='\n'.join(L[i:j]); names=[]
    for x in re.finditer(r'(?:^|;|\bbegin|\)|\belse|:)[ \t]*(\w+)(?:\[[^\]]*\])*(?:\.\w+)?\s*<=(?!=)',re.sub(r'//.*|for \([^)]*\)','',body),re.M):
        if x[1] not in mems and x[1] not in names: names.append(x[1])
    if 'poly_tdw[' in body: names.append('poly_tdw') # nested brackets in its index
    ld=[]
    for n in names:
        if not has(n): miss.append(n); continue   # not used there (no driver, or no reader): keeps its value here as well
        t,w,dims=decl(n); els=['']
        for a,b in dims: els=[e+'[%d]'%k for e in els for k in range(a,b+1)]
        if n=='o_hfrac': els=els[1:]          # element 0 has no driver
        if n=='o_vpix_inner': els=els[:-1]    # nor has the last one
        tot=w*len(els); regs[n]=(t,w,els,tot)
        for k,e in enumerate(els): hi=tot-1-k*w; ld.append('%s%s <= top.R_%s%s;'%(n,e,n,'' if tot==1 else '[%d:%d]'%(hi,hi-w+1)))
    out+=L[i:j]+[m[1]+'    if (top.ld) begin '+' '.join(ld)+' end',L[j]]; i=j+1
open(O+'/new1.sv','w').write('\n'.join(out))
# original : same names, other packing
wr=dict((m[2],int(m[1] or 0)+1) for m in re.finditer(r'^  (?:reg|wire|localparam)\s+(?:\[(\d+):0\] )?(n\d+)\b',gh,re.M)); cat=dict(re.findall(r'assign (n\d+) = \{([^}]*)\};',gh)); isreg=set(re.findall(r'^\s+(n\d+) <= ',gh,re.M))
G={}; chk=[]; load={}
for n,(t,w,els,tot) in regs.items():
    bits=[]
    for k in range(len(els)): hi=tot-1-k*w; bits+= perm(t,hi) if t else [(hi,hi-w+1)]
    G[n]='wire [%d:0] G_%s = {%s};'%(tot-1,n,','.join('R_%s'%n if tot==1 else 'R_%s[%d:%d]'%(n,a,b) for a,b in bits))
    src,off=n,0
    if n in alias: src,_,off=alias[n]
    r=sig.get(src) or isig.get(src) or portout.get(src)
    if n in ('o_vpix_inner',): off=24
    def walk(r,base):
        if r in isreg: load[r]=(n,base) if base>=0 and base<tot else load.get(r); return
        if r in cat:
            b=base+sum(wr.get(x.strip(),int((re.match(r"(\d+)'",x.strip()) or [0,0])[1])) for x in cat[r].split(','))
            for x in cat[r].split(','):
                x=x.strip(); q=wr.get(x,int((re.match(r"(\d+)'",x) or [0,0])[1])); b-=q
                if x in wr: walk(x,b)
    walk(r,-off)
    e='u_b.'+n if els==[''] else '{%s}'%','.join('u_b.'+n+x for x in els)
    a='u_a.'+(r if src in portout and src not in sig else src)
    full='G_'+n
    chk.append((n,tot,e,bits,a,off))
def ed(m):
    r=m[2]
    if load.get(r) is None: return m[0]
    n,b=load[r]; w=wr[r]; g='top.G_%s[%d:%d]'%(n,b+w-1,b)
    return '%s%s <= top.ld ? %s : (%s);'%(m[1],r,g,m[3])
g=re.sub(r'if \(([^\n]*)\)\n(\s+)(n\d+) <= (\w+)\[([^\n]*)\];',lambda m:'if (top.ld | (%s))\n%s%s <= %s[%s];'%(m[1],m[2],m[3],m[4],m[5]) if m[4] in re.findall(r'\] (\w+)\[\d+:0\] ; // memory',gh) else m[0],gh)
parts=re.split(r'(\n  always @\(posedge [^\n]*\n)',g); res=parts[0]
for h,b in zip(parts[1::2],parts[2::2]):
    k=re.search(r'\n  (?=\S)','\n'+b); 
    m=re.match(r'(\s+if \(n\d+\)\n\s+n\d+ <= [^\n]*\n\s+else\n)?(?:(\s+if \(top[^\n]*\n))?(\s+)(n\d+) <= ([^\n]*);',b)
    if m: b=(m[1] or '')+(m[2] or '')+ed({0:m[3]+m[4]+' <= '+m[5]+';',1:m[3],2:m[4],3:m[5]})+b[m.end():]
    res+=h+b
open(O+'/ref1.v','w').write(res)
un=[r for r in isreg if load.get(r) is None]
print('port registers',len(regs),'bits',sum(r[3] for r in regs.values()),'| not found in the original',miss,'| registers of the original without a load',un)
head=top[:top.index(');\n')].replace('module top(','module top(input ld,\n'); outs=re.findall(r'output (?:\[\d+:0\] )?a_(\w+)',top)
b='\n'.join('logic [%d:0] R_%s /*verilator public_flat_rw*/;'%(r[3]-1,n) for n,r in regs.items())+'\n'+'\n'.join(G.values())+'\n'
names=[]
for n,tot,e,bits,a,off in chk:
    b+='wire [%d:0] B_%s = %s;\nwire [%d:0] A_%s = %s;\n'%(tot-1,n,e,tot-1,n,a+('' if tot==1 and off==0 and n not in alias and swid(src)==1 else '[%d:%d]'%(off+tot-1,off)))
    b+='wire D_%s = A_%s != {%s};\n'%(n,n,','.join('B_%s'%n if tot==1 else 'B_%s[%d:%d]'%(n,x,y) for x,y in bits)); names.append(n)
b+=''.join('wire DO_%s = a_%s != b_%s;\n'%(n,n,n) for n in outs)
allD=['D_'+n for n in names]+['DO_'+n for n in outs]
b+='wire [%d:0] DIFF /*verilator public_flat_rd*/ = {%s};\n'%(len(allD)-1,','.join(allD))
open(O+'/top1.sv','w').write(head+');\n'+b+top[top.index(');\n')+3:])
with open(O+'/one.h','w') as f:
    f.write('static const char*NAMES[]={%s};\nstatic const int ND=%d;\n'%(','.join('"%s"'%n for n in reversed(allD)),len(allD)))
    f.write('#define REGS '+' '.join('X(%s,%d)'%(n,r[3] if n not in () else 0) for n,r in regs.items())+'\n#define NREG %d\n'%len(regs))
    f.write('#define INS '+' '.join('X(%s,%d)'%(n,int(w or 0)+1) for w,n in re.findall(r'input (?:\[(\d+):0\] )?(\w+)',head) if n!='ld' and not n.endswith('_clk') and n!='reset_na')+'\n')
