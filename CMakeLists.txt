# Root CMake configuration for type_and_learn_c（專案根目錄 CMake 設定）
# 統一納管各章節子專案，讓 VS Code CMake 側邊欄能一次顯示並建置所有目標

cmake_minimum_required(VERSION 3.16)
project(type_and_learn_c LANGUAGES C)

add_subdirectory(part2/finished)
add_subdirectory(part3/finished)
