#!/bin/bash
# ASCAL Test Suite Runner
# Usage: ./run_tests.sh [full|quick|lockstep|cosim]

set -e
cd "$(dirname "$0")"

check_prereqs() {
    local missing=()

    command -v verilator >/dev/null || missing+=("verilator")
    command -v ghdl >/dev/null || missing+=("ghdl")
    command -v make >/dev/null || missing+=("make")
    command -v g++ >/dev/null && command -v clang++ >/dev/null || :
    command -v g++ >/dev/null || command -v clang++ >/dev/null || missing+=("g++ or clang++")

    if [ ${#missing[@]} -gt 0 ]; then
        echo "Missing prerequisites: ${missing[*]}"
        echo ""
        echo "Install with:"
        if [[ "$OSTYPE" == "darwin"* ]]; then
            echo "  brew install verilator ghdl make"
        elif [ -f /etc/debian_version ]; then
            echo "  sudo apt install verilator ghdl make g++"
        elif [ -f /etc/fedora-release ]; then
            echo "  sudo dnf install verilator ghdl make gcc-c++"
        elif [ -f /etc/arch-release ]; then
            echo "  sudo pacman -S verilator ghdl make gcc"
        else
            echo "  # Install verilator, ghdl, make, and g++ for your system"
        fi
        exit 1
    fi

    # Version checks
    local ver=$(verilator --version 2>/dev/null | grep -oE '[0-9]+\.[0-9]+' | head -1)
    if [ "$(echo "$ver < 5.0" | bc 2>/dev/null)" = "1" ]; then
        echo "Warning: Verilator $ver detected, >= 5.0 recommended"
    fi
}

check_prereqs

case "${1:-full}" in
    full)   make test-full ;;
    quick)  make test ;;
    lockstep) make lockstep ;;
    cosim)  make cosim-comprehensive ;;
    *)      echo "Usage: $0 [full|quick|lockstep|cosim]"; exit 1 ;;
esac
