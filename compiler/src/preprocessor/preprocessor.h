//
// Created by jude on 8/14/26.
//

#ifndef COMPILER_PREPROCESSOR_H
#define COMPILER_PREPROCESSOR_H
#include <string>
#include <unordered_set>

inline std::unordered_set<std::string> preprocessorArgs = {"-E","-P"};
int preprocessor( std::string input);
int preprocessor(const std::string& input, const std::string& output);
#endif //COMPILER_PREPROCESSOR_H
