@echo off
rem Use UTF-8 so Chinese comments display properly in cmd.exe
rem 切換為 UTF-8 編碼，避免中文註解在 Windows 命令提示字元顯示亂碼
chcp 65001 >nul

rem Compile and link all source files into sortdemo.exe
rem 將所有 .c 原始碼編譯並連結成 sortdemo.exe
rem   -g         : include debug symbols（產生除錯資訊，供 GDB / VS Code 使用）
rem   -Wall      : enable common warnings（開啟常用編譯警告）
rem   -Wextra    : enable extra warnings（開啟額外編譯警告）
rem   -Wpedantic : warn on non-ISO C code（開啟嚴格標準合規警告）
rem   -o <file>  : output executable name（指定輸出的執行檔名稱）
@echo off
rem Use UTF-8 so Chinese comments display properly in cmd.exe
rem 切換為 UTF-8 編碼，避免中文註解在 Windows 命令提示字元顯示亂碼
chcp 65001 >nul

rem Compile and link all source files into sortdemo.exe
rem 將所有 .c 原始碼編譯並連結成 sortdemo.exe
rem   -g         : include debug symbols（產生除錯資訊，供 GDB / VS Code 使用）
rem   -Wall      : enable common warnings（開啟常用編譯警告）
rem   -Wextra    : enable extra warnings（開啟額外編譯警告）
rem   -Wpedantic : warn on non-ISO C code（開啟嚴格標準合規警告）
rem   -o <file>  : output executable name（指定輸出的執行檔名稱）
gcc -g -Wall -Wextra -Wpedantic sortdemo.c qsort.c Pause.c clrscr.c -o sortdemo.exe
