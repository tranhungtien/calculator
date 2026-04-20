#include <iostream>
#include "lexer.h"

std::vector<Token> tokenize(const std::string& input) {
    std::vector<Token> token;
    double cur = 0;
    double res = 1;
    bool dot = false;
    for (int i = 0; i < input.size(); i++) {
        if (input[i] == '(') token.push_back({TokenType::LParen, 0});
        else if (input[i] == ')') token.push_back({TokenType::RParen, 0});
        else if (input[i] == '+') token.push_back({TokenType::Plus, 0});
        else if (input[i] == '-') token.push_back({TokenType::Minus, 0});
        else if (input[i] == '*') token.push_back({TokenType::Multiply, 0});
        else if (input[i] == '/') token.push_back({TokenType::Divide, 0});
        else if (input[i] == '.'){
            dot = true;
            res /= 10.0;
        }
        else if (isdigit(input[i])){
            if (dot){
                cur += res * (input[i]-'0');
                res /= 10.0;
            }
            else {
                cur = cur * 10 + (input[i]-'0');
            }
            if (i + 1 == (int)input.size() || (!isdigit(input[i+1]) && input[i+1] != '.')){
                token.push_back({TokenType::Number, cur});
                cur = 0;
                res = 1;
                dot = false;
            }
        }
    }
    token.push_back({TokenType::End, 0});
    return token;
}