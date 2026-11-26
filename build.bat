@echo off
setlocal
rem  Compile one C file:   build.bat hello     (hello | hello.c | src\hello.c)
rem  Output: build\<name>.exe
cd /d "%~dp0"
call "%~dp0env.bat" quiet
if errorlevel 1 (pause & exit /b 1)
if "%~1"=="" ( echo Usage: build.bat ^<file^>   e.g. build.bat hello & exit /b 1 )
set "SRC=%~1"
if /i not "%~x1"==".c" set "SRC=%~1.c"
if not exist "%SRC%" if exist "%~dp0src\%SRC%" set "SRC=%~dp0src\%SRC%"
if not exist "%SRC%" ( echo [ERROR] source not found: %SRC% & exit /b 1 )
if not exist "%~dp0build" mkdir "%~dp0build"
for %%f in ("%SRC%") do set "NAME=%%~nf"
echo [BUILD] %SRC%  -^>  build\%NAME%.exe
gcc -std=c17 -Wall -Wextra -g -O0 -finput-charset=UTF-8 -fexec-charset=UTF-8 "%SRC%" -o "%~dp0build\%NAME%.exe"
if errorlevel 1 ( echo [FAILED] compile errors & exit /b 1 )
echo [OK] build\%NAME%.exe
exit /b 0