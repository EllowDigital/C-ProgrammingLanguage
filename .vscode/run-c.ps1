
param(
    [Parameter(Mandatory = $true)]
    [string]$SourceFile
)

$ErrorActionPreference = "Stop"
$gcc = "C:\msys64\ucrt64\bin\gcc.exe"

# Clear old terminal output
Clear-Host

try {
    # Validate GCC
    if (!(Test-Path -LiteralPath $gcc -PathType Leaf)) {
        throw "64-bit MSYS2 UCRT64 GCC not found."
    }

    # Resolve the actual source file
    $SourceFile = $SourceFile.Trim().Trim('"')

    if (!(Test-Path -LiteralPath $SourceFile -PathType Leaf)) {
        throw "Source file not found: [$SourceFile]. Save and open your original .c file."
    }

    $source = (Resolve-Path -LiteralPath $SourceFile).Path
    $file = Get-Item -LiteralPath $source

    if ($file.Extension -ne ".c") {
        throw "Please run a saved C source file (.c), not selected code."
    }

    $name = [IO.Path]::GetFileNameWithoutExtension($source)
    $exe = Join-Path $file.DirectoryName "$name.exe"

    # Header
    Write-Host ""
    Write-Host "  EllowDigital  |  C BUILD SYSTEM" -ForegroundColor Cyan
    Write-Host "  ==================================================" -ForegroundColor DarkGray

    # Remove previous executable
    if (Test-Path -LiteralPath $exe) {
        Remove-Item -LiteralPath $exe -Force
    }

    # Build with warning and debug information
    $buildTimer = [Diagnostics.Stopwatch]::StartNew()

    & $gcc -Wall -Wextra -g $source -o $exe
    $buildCode = $LASTEXITCODE

    $buildTimer.Stop()

    if ($buildCode -ne 0 -or !(Test-Path -LiteralPath $exe -PathType Leaf)) {
        Write-Host ""
        Write-Host "  BUILD FAILED - Fix the errors above." -ForegroundColor Red
        exit 1
    }

    # Build statistics
    $buildTime = [math]::Round($buildTimer.Elapsed.TotalSeconds, 3)
    $size = [math]::Round((Get-Item -LiteralPath $exe).Length / 1KB, 2)

    Write-Host ("  {0,-15}: {1}" -f "Source", $file.Name) -ForegroundColor White
    Write-Host ("  {0,-15}: {1}" -f "Compiler", "GCC UCRT64 x64") -ForegroundColor White
    Write-Host ("  {0,-15}: {1} sec" -f "Build time", $buildTime) -ForegroundColor Green
    Write-Host ("  {0,-15}: {1} KB" -f "Executable size", $size) -ForegroundColor White
    Write-Host "  ==================================================" -ForegroundColor DarkGray
    Write-Host "  >>> RUNNING PROGRAM" -ForegroundColor Yellow
    Write-Host ""

    # Run directly to preserve scanf() and live output
    & $exe
    $runCode = $LASTEXITCODE

    # Keep program output as the final terminal content.
    # Report nonzero exit codes only when the program fails.
    if ($runCode -ne 0) {
        Write-Host "`n[Program exited with code $runCode]" -ForegroundColor Red
    }

    exit $runCode
}
catch {
    Write-Host ""
    Write-Host "  [EllowDigital ERROR] $($_.Exception.Message)" -ForegroundColor Red
    exit 1
}
