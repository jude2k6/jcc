cmake_minimum_required(VERSION 4.2)
project(compiler)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(jcc
        main.cpp
        src/preprocessor/preprocessor.cpp
        src/compiler/compiler.cpp
        src/compiler/compiler.h
        src/assembler/assembler.cpp
        src/assembler/assembler.h
        src/compiler/lexer.cpp
        src/compiler/lexer.h
)
