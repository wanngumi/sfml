cmake_minimum_required(VERSION 4.0.0)

project(sfmlapp)

# set(CMAKE_VERBOSE_MAKEFILE ON)
set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED True)

list(APPEND CMAKE_PREFIX_PATH "${CMAKE_CURRENT_SOURCE_DIR}/../deps/lib/cmake")
set(SFML_STATIC_LIBRARIES ON)
find_package(SFML 3 COMPONENTS Graphics Window System REQUIRED)

add_executable(sfmlapp main.cpp)
target_link_libraries(sfmlapp PRIVATE SFML::Graphics)

# target_link_libraries(sfmlapp
#     PRIVATE
#     sfml-graphics-s
#     sfml-window-s
#     sfml-system-s
#     opengl32
#     gdi32
#     winmm
# )
