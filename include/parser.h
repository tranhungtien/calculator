#pragma once
#include "lexer.h"

class Parser {
public:
    Parser(const std::vector<Token>& tokens);
    double parse();

private:
    std::vector<Token> tokens;
    int pos;

    Token current();
    Token consume();

    double parseExpr();
    double parseTerm();
    double parseFactor();
};