
cmake_minimum_required(VERSION 3.14)

project(nanotekspice LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_compile_options(-Wall -Wextra -Werror)

include_directories(include)

file(GLOB_RECURSE SRC_FILES "src/*.cpp")

add_executable(nanotekspice ${SRC_FILES})