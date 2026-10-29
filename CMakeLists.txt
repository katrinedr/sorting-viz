cmake_minimum_required(VERSION 3.15)
project(sorting-viz VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SOURCE_FILES 
    src/sorting_algorithms.cpp
    src/player.cpp
    src/render.cpp)

include(FetchContent)
FetchContent_Declare(
  raylib
  GIT_REPOSITORY https://github.com/raysan5/raylib.git
  GIT_TAG 5.5
  GIT_SHALLOW TRUE
)
set(BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(raylib)

add_library(my_bib ${SOURCE_FILES})  

target_include_directories(my_bib PUBLIC include)
target_link_libraries(my_bib PRIVATE raylib)

add_executable(main main.cpp)

target_link_libraries(main PRIVATE my_bib)
target_link_libraries(main PRIVATE raylib)
target_include_directories(main PRIVATE include)