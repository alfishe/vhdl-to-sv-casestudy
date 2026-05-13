#!/bin/bash
# Golden data synthesis script for ASCAL verification
# Regenerates VCD waveforms and benchmark data from tests
#
# Usage:
#   ./synthesize.sh [options]
#
# Options:
#   --force       Regenerate even if files exist
#   --quick       Quick mode (fewer cycles, for validation)
#   --compress    Compress output after generation
#   --cache-only  Only update compressed cache, don't regenerate

set -e
cd "$(dirname "$0")/.."

GOLDEN_DIR="golden"
BUILD_DIR="build"
FORCE=0
QUICK=0
COMPRESS=0
CACHE_ONLY=0

while [[ $# -gt 0 ]]; do
    case $1 in
        --force) FORCE=1; shift ;;
        --quick) QUICK=1; shift ;;
        --compress) COMPRESS=1; shift ;;
        --cache-only) CACHE_ONLY=1; shift ;;
        *) echo "Unknown option: $1"; exit 1 ;;
    esac
done

mkdir -p "$GOLDEN_DIR" "$BUILD_DIR"

# Check if regeneration needed
need_regen() {
    local file="$1"
    [[ $FORCE -eq 1 ]] && return 0
    [[ ! -f "$file" ]] && return 0
    return 1
}

# Decompress from cache if available
restore_from_cache() {
    local file="$1"
    local cache="${file}.xz"
    if [[ -f "$cache" && ! -f "$file" ]]; then
        echo "Restoring from cache: $cache -> $file"
        xz -dk "$cache"
        return 0
    fi
    return 1
}

# Compress to cache
save_to_cache() {
    local file="$1"
    if [[ -f "$file" ]]; then
        echo "Compressing to cache: $file.xz"
        xz -9 -k -f "$file"
        echo "  Original: $(du -h "$file" | cut -f1)"
        echo "  Compressed: $(du -h "${file}.xz" | cut -f1)"
    fi
}

if [[ $CACHE_ONLY -eq 1 ]]; then
    echo "=== Updating compressed cache ==="
    for vcd in "$GOLDEN_DIR"/*.vcd; do
        [[ -f "$vcd" ]] && save_to_cache "$vcd"
    done
    exit 0
fi

echo "=== ASCAL Golden Data Synthesis ==="

# Try to restore VCD from cache first
if restore_from_cache "$GOLDEN_DIR/sv_comprehensive.vcd"; then
    echo "VCD restored from cache"
elif need_regen "$GOLDEN_DIR/sv_comprehensive.vcd"; then
    echo "Generating comprehensive VCD trace..."

    if [[ $QUICK -eq 1 ]]; then
        CYCLES=1000000
    else
        CYCLES=50000000
    fi

    # Build comprehensive test if needed
    if [[ ! -f "$BUILD_DIR/Vascal_comprehensive" ]] || [[ "$QUICK" -eq 1 ]]; then
        echo "Building comprehensive test..."
        make -j4 comprehensive-build 2>&1 | tail -5
    fi

    echo "Running comprehensive simulation ($CYCLES cycles)..."
    cd "$BUILD_DIR"
    if [[ -f "Vascal_comprehensive" ]]; then
        ./Vascal_comprehensive --cycles=$CYCLES --trace 2>&1 | tee comprehensive.log
        mv comprehensive.vcd "../$GOLDEN_DIR/sv_comprehensive.vcd" 2>/dev/null || true
    else
        echo "Warning: Vascal_comprehensive not found, running verilator target..."
        cd ..
        make verilator 2>&1 | tail -20
    fi
    cd ..
fi

# Generate benchmarks
if need_regen "$GOLDEN_DIR/benchmarks.json" || [[ $FORCE -eq 1 ]]; then
    echo "Generating benchmark data..."

    if [[ -f "$BUILD_DIR/Vascal" ]]; then
        cd "$BUILD_DIR"
        ./Vascal --benchmark --json > "../$GOLDEN_DIR/benchmarks.json" 2>/dev/null || \
            echo '{"note": "benchmarks require manual generation via make test"}' > "../$GOLDEN_DIR/benchmarks.json"
        cd ..
    fi
fi

# Compress if requested
if [[ $COMPRESS -eq 1 ]]; then
    echo "=== Compressing outputs ==="
    for vcd in "$GOLDEN_DIR"/*.vcd; do
        [[ -f "$vcd" ]] && save_to_cache "$vcd"
    done
fi

echo "=== Synthesis complete ==="
ls -lh "$GOLDEN_DIR/"
