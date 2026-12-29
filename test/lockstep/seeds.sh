#!/bin/zsh
# seeds.sh DIR FROM TO [OPT=VAL...] : seeds side by side, a summary line. The result file is named after range and options.
d=${1:a}; a=$2 b=$3; shift 3; o="$*"; f=$d/r-$a-$b-${o// /_}.txt
seq $a $b | xargs -P ${P:-4} -I{} sh -c "timeout 900 $d/obj/Vtop SEED={} $o || echo FAIL rc \$?" > $f
grep DONE $f | awk -v o="$o" -v n=$((b-a+1)) '{a+=$5;b+=$7;c+=$9;d+=$11;e+=$13;f+=$15;l+=$19;x+=$23;y+=$25;z+=$27;w+=$29;wb+=$31;if($5>0)s=s" "$3;k++} END{print k"/"n" runs "o": settled "a" all "b" avalon "c" lltune "d" side "e" frames "f" lit "l" late "x" collide "y" avs "z" words "w" wordsbad "wb" bad seeds:"substr(s,1,60)}'
grep -c FAIL $f | sed '/^0$/d;s/^/FAILURES /'
