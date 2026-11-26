@echo off
setlocal
rem  Compile and run:  run.bat hello    |    run.bat test 3 + 5
cd /d "%~dp0"
call "%~dp0env.bat" quiet
if errorlevel 1 (pause & exit /b 1)
if "%~1"=="" ( echo Usage: run.bat ^<file^> [args...] & exit /b 1 )
for %%f in ("%~1") do set "NAME=%%~nf"
call "%~dp0build.bat" "%~1"
if errorlevel 1 exit /b 1
chcp 65001 >nul
echo ---------------- output ----------------
"%~dp0build\%NAME%.exe" %2 %3 %4 %5 %6 %7 %8 %9
echo ----------------------------------------
exit /b 0