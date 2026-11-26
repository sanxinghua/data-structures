@echo off
chcp 65001 >nul
cd /d "%~dp0"
call "%~dp0env.bat"
echo.
echo  gcc / make / gdb are ready.
echo  Useful: build.bat hello  /  run.bat hello  /  make
echo.
cmd /k