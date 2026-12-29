#!/bin/zsh
# oneall.sh PORT.sv TRIALS [FILTER] : the one clock check with the generics of configs.sh. Environment: REF, OUT, TAG
G=${0:a:h}; f=${1:a} n=$2 flt=${3:-.}; export TMPDIR=$G/tmp; cd $G; OUT=${OUT:-results}; mkdir -p $OUT; o=$OUT/onestep${TAG}.txt; [[ $flt == . ]] && : > $o
L=("default|FRAC=8" "pal2|PALETTE2=true" "frac4|FRAC=4" "frac5|FRAC=5" "frac6|FRAC=6" "frac7|FRAC=7" "menu|N_BURST=2048" "b512|N_BURST=512" "dw64b512|N_DW=64 N_BURST=512" "noadapt|ADAPTIVE=false" "dw64|N_DW=64" "oh2560|OHRES=2560" "oh1024|OHRES=1024" "oh2048|OHRES=2048" "oh4096|OHRES=4096" "nn|DOWNSCALE_NN=true"
 "mask|MASK=15 INTER=false" "mask2|MASK=0A HEADER=false BYTESWAP=false" "nodown|DOWNSCALE=false PALETTE=false" "ihres|IHRES=1024 RAMSIZE=00200000 RAMBASE=3000000C" "mix|N_DW=64 FRAC=4 N_BURST=512 OHRES=4096 PALETTE2=true N_AW=29")
for l in $L; do [[ $l == (${~flt})\|* || $flt == . ]] || continue; w=("${(@s:|:)l}"); d=run/one-$w[1]; rm -rf $d; NOBUILD=1 timeout 200 ./mksv.sh $d ${REF:?} $f ${=w[2]} > $d.out 2>&1 || { print "$w[1] : files failed" >> $o; cat $d.out | head -3; continue; }; rm -f $d.out
print "$w[1] $w[2] : $(./onestep.sh $d $n 5 | grep -E 'ONESTEP|rror')" | tee -a $o; rm -rf $d; done
