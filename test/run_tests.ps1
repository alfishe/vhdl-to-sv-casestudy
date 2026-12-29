# ASCAL Test Suite Runner for Windows
# Usage: .\run_tests.ps1 [full|quick|lockstep|cosim]

param([string]$Mode = "full")

function Test-Prerequisites {
    $missing = @()

    if (-not (Get-Command verilator -ErrorAction SilentlyContinue)) { $missing += "verilator" }
    if (-not (Get-Command ghdl -ErrorAction SilentlyContinue)) { $missing += "ghdl" }
    if (-not (Get-Command make -ErrorAction SilentlyContinue)) { $missing += "make" }
    if (-not (Get-Command g++ -ErrorAction SilentlyContinue)) { $missing += "g++" }

    if ($missing.Count -gt 0) {
        Write-Host "Missing prerequisites: $($missing -join ', ')" -ForegroundColor Red
        Write-Host ""
        Write-Host "Install via MSYS2 (recommended):" -ForegroundColor Yellow
        Write-Host "  1. Install MSYS2 from https://www.msys2.org/"
        Write-Host "  2. Open MSYS2 UCRT64 terminal and run:"
        Write-Host "     pacman -Syu"
        Write-Host "     pacman -S mingw-w64-ucrt-x86_64-verilator mingw-w64-ucrt-x86_64-ghdl make mingw-w64-ucrt-x86_64-gcc"
        Write-Host "  3. Add C:\msys64\ucrt64\bin to your PATH"
        Write-Host ""
        Write-Host "Or use WSL:" -ForegroundColor Yellow
        Write-Host "  wsl --install -d Ubuntu"
        Write-Host "  # Then run: sudo apt install verilator ghdl make g++"
        exit 1
    }

    # Version check
    $ver = (verilator --version 2>$null) -match '(\d+\.\d+)' | Out-Null
    if ($Matches -and [double]$Matches[1] -lt 5.0) {
        Write-Host "Warning: Verilator $($Matches[1]) detected, >= 5.0 recommended" -ForegroundColor Yellow
    }
}

Test-Prerequisites

Push-Location $PSScriptRoot
try {
    switch ($Mode) {
        "full"  { make test-full }
        "quick" { make test }
        "lockstep" { make lockstep }
        "cosim" { make cosim-comprehensive }
        default { Write-Host "Usage: .\run_tests.ps1 [full|quick|lockstep|cosim]"; exit 1 }
    }
} finally {
    Pop-Location
}
