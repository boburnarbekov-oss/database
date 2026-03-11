cmake_minimum_required(VERSION 3.10)

project(Database)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(db
    src/main.cpp
    src/employee.cpp
    src/database.cpp
)