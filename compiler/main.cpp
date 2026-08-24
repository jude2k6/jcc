#include <cstdlib>
//
// Created by jude on 8/14/26.
//
#include <complex>
#include <iostream>
#include <vector>

#include "src/assembler/assembler.h"
#include "src/compiler/compiler.h"
#include "src/preprocessor/preprocessor.h"
#include "src/assembler/assembler.h"


int main(const int argc, char* argv[])
{
    if (argc < 2)
    {
        std::cout<<"fatal error: no input files compilation terminated.";
        return 1;
    };
    if (argc == 2)
    {
        std::string baseName = argv[1];


        preprocessor(baseName);
        compiler(baseName);
        //assembler(baseName);
    }




}


