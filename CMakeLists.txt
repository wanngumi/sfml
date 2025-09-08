cmake_minimum_required(VERSION 4.0.0)

project(sfml)

# ERROR libsfml-window-s.a(WindowImpl.cpp.obj) undefined reference to std::__throw_bad_array_new_length()
# mighe need to change compiler
# set(CMAKE_VERBOSE_MAKEFILE ON)
set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED True)
add_compile_definitions(SFML_STATIC)
# add_link_options(-static-libstdc++)

add_executable(sfml main.cpp)
target_link_libraries(sfml
    PRIVATE
    sfml-graphics-s
    sfml-window-s
    sfml-system-s
    opengl32
    gdi32
    winmm
)
# target_link_libraries(sfml
#     PRIVATE
#     sfml-graphics
#     sfml-window
#     sfml-system
# )