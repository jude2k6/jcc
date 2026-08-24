//
// Created by jude on 8/14/26.
//
#include <cstdlib>
#include <string>
#include <format>
#include <iostream>

void handlePreProcessorError(int val);

int preprocessor(std::string input)
{
    int extenisonPosition = input.find('.');
    std::string output = input.substr(0, extenisonPosition);
    output = input + ".i";
    std::cout << input << std::endl;

    const std::string s = std::format("gcc -E -P {} -o {}", input, output);
    std::cout << s << std::endl;

    if (const auto val = system(s.c_str()))
    {
        handlePreProcessorError(val);
    }
    return 0;
}

void handlePreProcessorError(int val)
{
    std::abort();
};

