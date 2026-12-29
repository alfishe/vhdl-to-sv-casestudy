#!/bin/zsh
# mksv.sh OUTDIR REF.vhd PORT.sv [GENERIC=VALUE...] : VHDL scaler, synthesised to Verilog by ghdl, and the SystemVerilog port, read by verilator as it is, side by side
# environment: OPEN=1 connects the port as sys_top.v does, XI=unique gives both versions different random start values, VF more verilator flags,
# PORT.vhd instead of PORT.sv compares two VHDL files, NOBUILD=1 only makes the files (for onestep.sh)
setopt err_exit; G=${0:a:h}; D=$1; REF=${2:a}; N=${3:a}; shift 3; mkdir -p $D; cd $D
typeset -A g; g=(FRAC 8 OHRES 2304 N_DW 128 N_BURST 256 PALETTE true PALETTE2 false ADAPTIVE true DOWNSCALE_NN false RAMSIZE 00800000 RAMBASE 20000000 MASK FF INTER true HEADER true DOWNSCALE true BYTESWAP true IHRES 2048 N_AW 28)
for a in $@; do g[${a%%=*}]=${a#*=}; done
bin() { python3 -c "print(format(int('$1',16),'0$2b'))"; }
gen=(-gRAMBASE=$(bin ${g[RAMBASE]} 32) -gRAMSIZE=$(bin ${g[RAMSIZE]} 32) -gMASK=$(bin ${g[MASK]} 8)); for k in N_AW IHRES INTER HEADER DOWNSCALE BYTESWAP FRAC OHRES N_DW N_BURST PALETTE PALETTE2 ADAPTIVE DOWNSCALE_NN; do gen+=(-g$k=${g[$k]}); done
syn() { mkdir -p $1; ghdl --synth --std=08 -fsynopsys -frelaxed --workdir=$1 --out=verilog --warn-no-hide $gen $2 -e ascal > $1.v 2> $1.err || { cat $1.err; exit 1; } }
syn ref $REF; if [[ $N == *.vhd ]]; then syn new $N; mv new.v new.sv; else cp $N new.sv; fi; bit() { [[ -n $OPEN ]] && { print "\"$1\""; return; }; [[ $1 == true ]] && print 1 || print 0; }
par="#(.RAMBASE(32'h${g[RAMBASE]}),.RAMSIZE(32'h${g[RAMSIZE]}),.MASK(8'h${g[MASK]}),.N_AW(${g[N_AW]}),.IHRES(${g[IHRES]}),.INTER($(bit ${g[INTER]})),.HEADER($(bit ${g[HEADER]})),.DOWNSCALE($(bit ${g[DOWNSCALE]})),.BYTESWAP($(bit ${g[BYTESWAP]})),.FRAC(${g[FRAC]}),.OHRES(${g[OHRES]}),.N_DW(${g[N_DW]}),.N_BURST(${g[N_BURST]}),.PALETTE($(bit ${g[PALETTE]})),.PALETTE2($(bit ${g[PALETTE2]})),.ADAPTIVE($(bit ${g[ADAPTIVE]})),.DOWNSCALE_NN($(bit ${g[DOWNSCALE_NN]})))"
sed -i.bak 's/^module ascal$/module ascal_ref/' ref.v; rm -f ref.v.bak; [[ $N == *.vhd ]] && par=''
python3 - ${g[N_DW]} ${g[FRAC]} "$par" <<'P'
import re,sys
dw,fr=map(int,sys.argv[1:3]); par=sys.argv[3]
h=open('ref.v').read(); h=h[h.index('(')+1:h.index(');')]
ins=[];outs=[]
for m in re.finditer(r'(input|output)\s+(?:\[(\d+):0\])?\s*(\w+)',h):
    (ins if m[1]=='input' else outs).append((m[3],int(m[2] or 0)+1))
def w(n): return '' if n==1 else '[%d:0] '%(n-1)
import os
split=('avl_waitrequest','avl_readdata','avl_readdatavalid') if os.environ.get('SPLIT') else ()
t=[f'input {w(128 if n=="avl_readdata" else x)}{q}{n}' for n,x in ins for q in (('','b_') if n in split else ('',))]
for s in 'ab':
    t+= [f'output {w(128 if n=="avl_writedata" else 16 if n=="avl_byteenable" else x)}{s}_{n}' for n,x in outs]
b=''
for s,mod in (('a','ascal_ref'),('b','ascal')):
    I=lambda n: 'b_'+n if s=='b' and n in split else n
    # OPEN=1 : as in sys_top.v, switches as strings, inputs at the defaults of the VHDL entity; on the port those that are 0 are left open
    op={'format':"2'b01",'o_border':"24'd0",'pal_n':"1'b0",'pal2_clk':"1'b0",'pal2_dw':"24'd0",'pal2_a':"8'd0",'pal2_wr':"1'b0",'iauto':"1'b1",'run':"1'b1"} if os.environ.get('OPEN') else {}
    use=[(n,x) for n,x in ins if n not in op]
    if s=='b': op={n:v for n,v in op.items() if n in ('format','iauto','run')}
    c=[f'.{n}({v})' for n,v in op.items()]+[f'.{n}({I(n)}[{x-1}:0])' if x>1 else f'.{n}({I(n)})' for n,x in use]+[f'.{n}({s}_{n}[{x-1}:0])' if x>1 else f'.{n}({s}_{n})' for n,x in outs]
    b+=f' {mod} {par if s=="b" else ""} u_{s}({",".join(c)});\n'
    if dw<128: b+=f' assign {s}_avl_writedata[127:{dw}]=0; assign {s}_avl_byteenable[15:{dw//8}]=0;\n'
open('top.sv','w').write('module top('+',\n'.join(t)+');\n'+b+'endmodule\n')
P
{ print '`verilator_config'; for x in o_vacptl o_vacpt o_vfrac o_wr o_wadl o_radl0 o_radl1 o_radl2 o_radl3 o_state o_hsp o_vcpt_pre2 o_vcpt_pre3 o_hcpt o_divstart o_divrun o_divcpt; do print "public_flat_rd -module \"ascal_ref\" -var \"$x\""; done } > pub.vlt
print "#define N_DW ${g[N_DW]}\n#define FRAC ${g[FRAC]}\n#define OHRES ${g[OHRES]}\n#define N_BURST ${g[N_BURST]}\n#define RAMSIZE 0x${g[RAMSIZE]}u${SPLIT:+\n#define SPLIT 1}" > cfg.h
[[ -n $NOBUILD ]] && exit 0
verilator ${=VF} ${DBG:+--public-flat-rw} ${DBG:+-DDBG} ${DBG:+-CFLAGS} ${DBG:+-DDBG} --cc --exe --build -O3 --x-assign fast --x-initial ${XI:-fast} --no-timing -Wno-fatal -Wno-lint -Wno-style -Wno-MULTIDRIVEN -j 2 -CFLAGS "-O2 -I$PWD" --top-module top --Mdir obj pub.vlt top.sv ref.v new.sv $G/tb.cpp > build.log 2>&1 || { grep -E "rror" build.log | head; exit 1; }
