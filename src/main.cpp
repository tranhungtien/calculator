#include <iostream>
#include "lexer.h"
#include "parser.h"

int main() {
    std::string input;
    while (true) {
        std::cout << "> ";
        std::getline(std::cin, input);
        if (input == "exit") break;
        try {
            Parser parser(tokenize(input));
            std::cout << parser.parse() << "\n";
        } catch (const std::runtime_error& e) {
            std::cerr << "Error: " << e.what() << "\n";
        }
    }
    return 0;
}