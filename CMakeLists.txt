cmake_minimum_required(VERSION 3.14)
project(Calculator CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)

add_library(calculator_lib src/calculator.cpp)

add_executable(calculator src/main.cpp)
target_link_libraries(calculator calculator_lib)
