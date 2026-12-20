# CMake configuration for part2/finished（part2/finished 多執行檔 C11 建置設定）

cmake_minimum_required(VERSION 3.16)
project(part2_finished LANGUAGES C)

# Use strict ISO C11 standard without compiler extensions
# 使用嚴格 ISO C11 標準（停用編譯器專屬擴充語法）
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

# Shared helper library compiled once for programs that include Pause.h / clrscr.h
# 共用函式庫（只編譯一次，給有 #include "Pause.h" / "clrscr.h" 的程式連結）
add_library(common STATIC Pause.c clrscr.c)
target_include_directories(common PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}")

# Helper function to apply consistent compiler warnings
# 套用統一的跨平台編譯器警告設定
function(enable_c11_warnings target)
    if(MSVC)
        target_compile_options(${target} PRIVATE /W4 /utf-8)
    else()
        target_compile_options(${target} PRIVATE -Wall -Wextra -Wpedantic)
    endif()
endfunction()

enable_c11_warnings(common)

# Multi-file programs that link common（需要連結共用函式庫的多檔程式）
add_executable(funptr funptr.c)
target_link_libraries(funptr PRIVATE common)
enable_c11_warnings(funptr)

add_executable(sortdemo sortdemo.c qsort.c)
target_link_libraries(sortdemo PRIVATE common)
enable_c11_warnings(sortdemo)

add_executable(main main.c)
target_link_libraries(main PRIVATE common)
enable_c11_warnings(main)

# Standalone programs with their own Pause() / clrscr()（自帶 Pause() / clrscr() 的單檔練習）
# Do NOT link common here to avoid multiple definition errors（不連結 common，避免重複定義）
foreach(name IN ITEMS
    var
    literal
    define
    object
    limits
    ifelse
    fact
    months
    average
    employee
    point
    string
    sarray
    phone
    slen
    getstr
    random
    upper
    sort
)
    if(name STREQUAL "define")
        # "define" is a reserved keyword in GNU Make (cannot be a target or output filename)
        # "define" 是 GNU Make 的保留字，不能作為 target 或輸出檔名，改為 define_demo
        add_executable(define_demo ${name}.c)
        enable_c11_warnings(define_demo)
    else()
        add_executable(${name} ${name}.c)
        enable_c11_warnings(${name})
    endif()
endforeach()