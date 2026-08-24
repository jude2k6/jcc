//
// Created by jude on 8/14/26.
//

#include "compiler.h"

#include <string>
#include <vector>

#include "lexer.h"


int compiler(const std::string& base)
{
    std::string input = base + ".i";
    lexer(base);

    return 0;
}
