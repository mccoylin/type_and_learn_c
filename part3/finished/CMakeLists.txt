# CMake configuration for part3/finished（part3/finished C11 建置設定）

cmake_minimum_required(VERSION 3.16)
project(part3_finished LANGUAGES C)

# Use strict ISO C11 standard without compiler extensions
# 使用嚴格 ISO C11 標準（停用編譯器專屬擴充語法）
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

# Helper function to apply consistent compiler warnings
# 套用統一的跨平台編譯器警告設定
function(part3_enable_c11_warnings target)
    if(MSVC)
        target_compile_options(${target} PRIVATE /W4 /utf-8)
    else()
        target_compile_options(${target} PRIVATE -Wall -Wextra -Wpedantic)
    endif()
endfunction()

# Local helper library compiled from part3/finished/Pause.c and clrscr.c
# Named part3_common to avoid colliding with part2/finished's common target in the root build
# 本資料夾獨立的共用函式庫（命名為 part3_common，避免與根目錄建置中 part2/finished 的 common 名稱衝突）
add_library(part3_common STATIC Pause.c clrscr.c)
target_include_directories(part3_common PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}")
part3_enable_c11_warnings(part3_common)

# Programs that link part3_common（需要連結共用函式庫的程式）
add_executable(dirfn dirfn.c)
target_link_libraries(dirfn PRIVATE part3_common)
part3_enable_c11_warnings(dirfn)

add_executable(fileio fileio.c)
target_link_libraries(fileio PRIVATE part3_common)
part3_enable_c11_warnings(fileio)

add_executable(char char.c)
target_link_libraries(char PRIVATE part3_common)
part3_enable_c11_warnings(char)
