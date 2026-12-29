#!/bin/zsh
# configs.sh PORT.sv [FILTER] : other generics, large pictures, clock enable patterns. Pass : every column 0. JOBS builds side by side (3). Environment: REF, OUT.
G=${0:a:h}; f=${1:a} flt=${2:-.}; export TMPDIR=$G/tmp; cd $G; OUT=${OUT:-results} REF=${REF:?}; mkdir -p $OUT/cfg
L=("pal2|PALETTE2=true|9200 9207 KIND=2 WAITS=40|1 16 KIND=1|50 65" "frac4|FRAC=4|9200 9207 KIND=2 WAITS=40|1 16|100 107 KIND=1" "frac5|FRAC=5|1 16" "frac6|FRAC=6|9200 9207 KIND=2 WAITS=40|1 16" "frac7|FRAC=7|1 16" "menu|N_BURST=2048|9200 9207 KIND=2 WAITS=40|1 16|50 61 KIND=1" "noadapt|ADAPTIVE=false|1 16"
 "dw64|N_DW=64|9200 9207 KIND=2 WAITS=40|1 16|50 65 KIND=1|1 8 RST=1|200 207 KIND=3" "oh2560|OHRES=2560|9200 9207 KIND=2 WAITS=40|1 16" "oh1024|OHRES=1024|1 16" "oh2048|OHRES=2048|1 16" "oh4096|OHRES=4096|1 8" "nn|DOWNSCALE_NN=true|9200 9207 KIND=2 WAITS=40|1 16 KIND=2"
 "b512|N_BURST=512|9200 9207 KIND=2 WAITS=40|1 16|50 65 KIND=1|300 307 KIND=3" "dw64b512|N_DW=64 N_BURST=512|9200 9207 KIND=2 WAITS=40|1 16|50 65 KIND=1|300 307 KIND=3"
 "mask|MASK=15 INTER=false|1 16" "mask2|MASK=0A HEADER=false BYTESWAP=false|1 16" "nodown|DOWNSCALE=false PALETTE=false|1 16" "ihres|IHRES=1024 RAMSIZE=00200000 RAMBASE=3000000C|1 16|50 57 KIND=1"
 "ce|OHRES=2304|800 815 CE=1|800 815 CE=3|800 815 CE=4 RST=1|800 807 CE=1 WILD=1 ANYX=1"
 "big|OHRES=2304|1 3 BIG=1 SUBS=3 FRAMES=2 O_PS=13468|1 3 BIG=2 SUBS=2 FRAMES=2|4 6 BIG=2 SUBS=2 FRAMES=2 WILD=1 KIND=1|7 9 BIG=1 SUBS=2 FRAMES=2 O_PS=13468 KIND=2" "big2560|OHRES=2560|1 3 BIG=3 SUBS=2 FRAMES=2 O_PS=4140|4 5 BIG=3 SUBS=2 FRAMES=2 O_PS=4140 KIND=1 WILD=1" "big4096|OHRES=4096|1 2 BIG=3 SUBS=1 FRAMES=2 O_PS=4140")
print -l $L | grep -E "^($flt)" > tmp/cfg.list
one() { local -a w; w=("${(@s:|:)1}"); local n=$w[1] d=run/cf-$w[1]; rm -rf $d; timeout 900 ./mksv.sh $d $REF $f ${=w[2]} > $d.out 2>&1; rm -f $OUT/cfg/$n.txt
  [ -x $d/obj/Vtop ] || { print "$n : BUILD FAILED" | tee $OUT/cfg/$n.txt; tail -3 $d.out; return; }; rm -f $d.out; local x; for x in "${(@)w[3,-1]}"; do print "$n $w[2] : $(P=1 ./seeds.sh $d ${=x} | tr '\n' ' ')" >> $OUT/cfg/$n.txt; done; rm -rf $d; }
while read -r l; do while (( ${#jobstates} >= ${JOBS:-3} )); do sleep 1; done; one $l & done < tmp/cfg.list; wait
cat $OUT/cfg/*.txt | sort > $OUT/configs.txt; sed -E 's/ late .* avs/ avs/' $OUT/configs.txt | cut -c1-200
