cmake_minimum_required(VERSION 3.16)
project(AshenKingdom)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(ashen_kingdom src/main.cpp src/new_game.cpp src/menu_ui.cpp src/game.cpp src/locations.cpp src/actions)
target_compile_options(ashen_kingdom PRIVATE -Wall -Wextra)
target_include_directories(ashen_kingdom PRIVATE include)