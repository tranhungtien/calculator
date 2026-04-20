#pragma once
#include <string>
#include <vector>

enum class TokenType {
    Number,
    Plus, Minus,
    Multiply, Divide,
    LParen, RParen,
    End
};

struct Token {
    TokenType type;
    double value;
};

std::vector<Token> tokenize(const std::string& input);