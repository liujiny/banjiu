@echo off
setlocal
chcp 65001 >nul
set PYTHONUTF8=1
if "%~1"=="" (
  echo 请把第三轨 BIN 拖到此文件上 / Drag the Track 3 BIN onto this file.
  pause
  exit /b 1
)
where py >nul 2>nul
if errorlevel 1 (
  python -B "%~dp0prepare_r115.py" "%~f1"
) else (
  py -3 -B "%~dp0prepare_r115.py" "%~f1"
)
set result=%errorlevel%
pause
exit /b %result%
