//
// Created by jude on 8/16/26.
//

#ifndef COMPILER_LEXER_H
#define COMPILER_LEXER_H
#include <string>
#include <vector>
#include <cstdint>
#include <variant>

enum class TokenType
{
    Identifier, Constant, kwdInt, kwdVoid, kwdReturn, OpenParenthesis, CloseParenthesis, OpenBrace,
    CloseBrase, SemiColen,kwdMain,
};

class Token
{
public:
    TokenType type;
    std::variant<int64_t, std::string> value;

};

std::vector<Token> lexer(const std::string& input);


#endif //COMPILER_LEXER_H
