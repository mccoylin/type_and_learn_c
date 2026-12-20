# CMake configuration for sortdemo（sortdemo 多檔案 C11 專案建置設定）

# Minimum required CMake version（最低 CMake 版本需求）
cmake_minimum_required(VERSION 3.16)

# Project name and language（專案名稱與程式語言）
project(sortdemo LANGUAGES C)

# Use strict ISO C11 standard without compiler extensions
# 使用嚴格 ISO C11 標準（停用編譯器專屬擴充語法）
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

# Compile and link all source files into the sortdemo executable
# 將所有 .c 原始碼編譯並連結成 sortdemo 執行檔
add_executable(sortdemo
    sortdemo.c
    qsort.c
    Pause.c
    clrscr.c
)

# Header search path（標頭檔搜尋路徑）
target_include_directories(sortdemo PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}")

# Enable compiler warnings for classroom practice
# 開啟編譯器警告，方便課堂除錯與檢查 C11 寫法
if(MSVC)
    target_compile_options(sortdemo PRIVATE /W4 /utf-8)
else()
    target_compile_options(sortdemo PRIVATE
        -Wall
        -Wextra
        -Wpedantic
        -Wstrict-prototypes
        -Wconversion
        -Wsign-conversion
    )
endif()
