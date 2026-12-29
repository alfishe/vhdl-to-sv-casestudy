#!/bin/zsh
# accept.sh NAME PORT.sv [GENERIC=VALUE...] : 17 groups of 40 random runs of the port against REF.
# JOBS runs side by side (5), each part of 5 seeds (short suites: half of a group) has its own result file. Pass : every column 0, settled or not, video, bus, lltune and side outputs.
# Environment: REF the VHDL reference, SHIFT picture later by so many clocks (0), OUT folder of the result (results), N seeds per group (40), FULL=1 without NARROW=1 RUN=1 (frame buffers wider than the picture, run switched off), MKENV for mksv.sh (for example "XI=unique")
G=${0:a:h}; n=$1 f=${2:a}; shift 2; export TMPDIR=$G/tmp; cd $G; d=$G/run/acc-$n; OUT=${OUT:-results} N=${N:-40}; o=$G/$OUT/acc-$n.txt; mkdir -p $OUT; rm -rf $d
env ${=MKENV} timeout 600 ./mksv.sh $d ${REF:?} $f $@ > $d.out 2>&1; [ -x $d/obj/Vtop ] || { echo "$n: build failed"; tail -3 $d.out; exit 1; }; rm -f $d.out
X="NARROW=1 RUN=1"; [[ -n $FULL ]] && X=""; [[ -n $SHIFT ]] && X="SHIFT=$SHIFT $X"
L=("normal 1" "ce 501 CE=2" "wild 700 WILD=1" "framebuffer 1000 KIND=1" "wild-fb 750 WILD=1 KIND=1" "slow 1 STALL=1500 STALLPER=2111 SUBS=4" "slow-lat 1 LAT=450 HFP=6 SUBS=4" "fast 600 LAT=0" "read-end 3000 AIM=1"
 "read-sync 3000 AIM=2" "read-sync-fb 3000 AIM=2 KIND=1 WILD=1" "short-blank 900 HB=30 STILL=1" "reset 6000 RST=1" "anyx 5000 ANYX=1" "anyx-ce 5000 ANYX=1 CE=2" "anyx-wild-fb 5000 ANYX=1 WILD=1 KIND=1" "bob 7000 NOTRIPLE=1 KIND=3")
[[ -n $GROUPS_FILE ]] && L=(${(f)"$(<$GROUPS_FILE)"})
for l in $L; do w=(${=l}); c=$((N<40?N/2:5)); for ((k=0;k<N/c;k++)); do a=$((w[2]+c*k)); print "$w[1] $a $((a+c-1)) ${w[3,-1]} $X"; done; done | sed "s/ *$//" > $d/jobs
< $d/jobs xargs -P ${JOBS:-5} -L 1 sh -c 'g=$1 a=$2 b=$3; shift 3; for s in $(seq $a $b); do timeout 240 '$d'/obj/Vtop SEED=$s "$@" || echo "FAIL rc $?"; done > '$d'/p-$g-$a.txt' x
: > $o; for l in $L; do w=(${=l}); print "$w[1] : $(cat $d/p-$w[1]-<->.txt(N) | awk -v o="${w[3,-1]} $X" '/^FAIL/{x++} /^DONE/{k++;if($5>0||$27>0)q=q" "$3;a+=$5;b+=$7;c+=$9;l+=$11;s+=$13;f+=$15;t+=$19;v+=$27;w+=$29;wb+=$31} END{print k"/'$N' runs "o": settled "a" all "b" avalon "c" avs "v" lltune "l" side "s" words "w" wordsbad "wb" frames "f" lit "t (x?" FAILED "x:"") (q?" | settled difference in seeds"q:"")}')" >> $o; done
awk '{for(i=1;i<=NF;i++){if($i=="settled")a+=$(i+1);if($i=="all")b+=$(i+1);if($i=="avalon")c+=$(i+1);if($i=="lltune")d+=$(i+1);if($i=="side")e+=$(i+1);if($i=="frames")f+=$(i+1);if($i=="words")w+=$(i+1);if($i=="wordsbad")x+=$(i+1)}; split($3,q,"/"); k+=q[1]} END{print "TOTAL "k" runs: settled "a" all "b" avalon "c" lltune "d" side "e" words "w" wordsbad "x" frames "f}' $o >> $o; [[ -z $KEEP ]] && rm -rf $d; cat $o
