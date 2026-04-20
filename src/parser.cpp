#include <iostream>
#include "parser.h"

Parser::Parser(const std::vector<Token>& tokens) : tokens(tokens), pos(0) {}

double Parser::parse() {
    return parseExpr();
}

Token Parser::current() {
    return Parser::tokens[Parser::pos];
}

Token Parser::consume() {
    return Parser::tokens[Parser::pos++];
}

double Parser::parseExpr() {
    double result = Parser::parseTerm();
    while (Parser::current().type == TokenType::Plus || Parser::current().type == TokenType::Minus) {
        Token op = Parser::consume();
        double right = Parser::parseTerm();
        if (op.type == TokenType::Plus) result += right;
        else result -= right;
    }
    return result;
}

double Parser::parseTerm() {
    double result = Parser::parseFactor();
    while (Parser::current().type == TokenType::Multiply || Parser::current().type == TokenType::Divide) {
        Token op = Parser::consume();
        double right = Parser::parseFactor();
        if (op.type == TokenType::Multiply) result *= right;
        else result /= right;
    }
    return result;
}

double Parser::parseFactor() {
    if (current().type == TokenType::Number) {
        return consume().value;
    }
    if (current().type == TokenType::LParen) {
        consume(); 
        double result = parseExpr();
        if (current().type != TokenType::RParen)
            throw std::runtime_error("Expected ')'");
        consume(); 
        return result;
    }
    throw std::runtime_error("Unexpected token in parseFactor");
}