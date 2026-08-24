//
// Created by jude on 8/14/26.
//

#include "assembler.h"

#include <cstdlib>
#include <format>
#include <iostream>



int assembler(const std::string& baseName)
{
    std::string input = baseName +".i";
    const std::string s = std::format("gcc {} -o {}", input,baseName);
    return system(s.c_str());

}
