@echo off
rem ============================================================
rem  C environment entry (call it:  call env.bat)
rem  Appends the portable toolchain to PATH of the current process.
rem ============================================================
set "CENV=%~dp0"
set "GCCBIN="
for /d %%d in ("%CENV%toolchain\*") do (
    if exist "%%d\bin\gcc.exe" set "GCCBIN=%%d\bin"
)
if not defined GCCBIN (
    echo [ERROR] gcc.exe not found under "%CENV%toolchain"
    exit /b 1
)
rem Append (not prepend) so busybox clones of ping/timeout/sort/find
rem do not shadow the Windows built-in commands.
set "PATH=%PATH%;%GCCBIN%"
set "CC=gcc"
set "CXX=g++"
if /i not "%~1"=="quiet" (
    echo [C-ENV] toolchain: %GCCBIN%
    gcc --version 2>nul | findstr /r /c:"^gcc"
)
exit /b 0