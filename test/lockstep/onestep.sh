#!/bin/zsh
# onestep.sh RUNDIR TRIALS SEED : builds and runs the one clock check on the files of mksv.sh
setopt err_exit; G=${0:a:h}; d=${1:a}; export TMPDIR=$G/tmp; python3 $G/onestep.py $d | tee $d/one.log; cd $d/one
[[ -x obj/Vtop && -z $AGAIN ]] || verilator --cc --exe --build -O3 --x-assign fast --x-initial fast --no-timing -Wno-fatal -Wno-lint -Wno-style -Wno-MULTIDRIVEN -Wno-ENUMVALUE -j 2 -CFLAGS "-O2 -std=c++17 -I$PWD" --top-module top --Mdir obj top1.sv ref1.v new1.sv $G/onestep.cpp > build.log 2>&1 || { grep -E "rror" build.log | head; exit 1; }
timeout 600 obj/Vtop $2 ${3:-1} | tail -45
