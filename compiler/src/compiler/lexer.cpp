//
// Created by jude on 8/16/26.
//

#include "lexer.h"

#include <chrono>
#include <fstream>
#include <exception>
#include <expected>
#include <unordered_map>
#include <unordered_set>

std::unordered_map<std::string, TokenType> syntax{
    {"{", TokenType::OpenBrace}, {"}", TokenType::CloseBrase}, {"(", TokenType::OpenParenthesis},
    {")", TokenType::CloseParenthesis},
    {";", TokenType::SemiColen}
};
std::unordered_map<std::string, TokenType> keywords{
    {"return", TokenType::kwdReturn}, {"int", TokenType::kwdInt}, {"void", TokenType::kwdVoid},
    {"main", TokenType::kwdMain}
};

bool isWhiteSpace(char c)
{
    return c == ' ' || c == '\n';
}

bool needNewToken(const char current, const char next)
{
    if (isWhiteSpace(next)) return true;
    if (syntax.contains(std::string(1, current))) return true;

    if (syntax.contains(std::string(1, next))) return true;
    if (std::isalpha(static_cast<unsigned char>(current)))
    {
        if (isWhiteSpace(next)) return true;
    }
    if (current >= '0' && current <= '9')
    {
        if (!(next >= '0' && next <= '9')) return true;
        if (isWhiteSpace(next)) return true;
        return false;
    }
    return false;
}

TokenType getTokenType(const std::string& s)
{
    if (isdigit(s.c_str()[0])) return TokenType::Constant;
    if (syntax.contains(s)) return syntax[s];
    if (keywords.contains(s)) return keywords[s];
    return TokenType::Identifier;
}

std::vector<Token> lexer(const std::string& input)
{
    std::vector<Token> tokens;
    std::ifstream file(input);
    if (!file)
    {
        throw std::exception();
    }
    std::string s;
    std::string curToken;
    while (std::getline(file, s))
    {
        for (auto i{0uz}; i < s.length(); i++)
        {
            char currentChar = s[i];
            char nextChar = s[i + 1];

            if (needNewToken(currentChar, nextChar))
            {
                curToken += currentChar;
                Token token{};
                token.type = getTokenType(curToken);
                if (token.type == TokenType::Constant)
                {
                    token.value = stoi(curToken);
                }
                if (token.type == TokenType::Identifier)
                {
                    token.value = curToken;
                }
                tokens.push_back(token);
                curToken.clear();
            }
            else if (isWhiteSpace(currentChar))
            {
            }
            else
            {
                curToken += currentChar;
            }
        }
    }
    return tokens;
};
