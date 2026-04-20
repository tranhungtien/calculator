#include <iostream>
#include "lexer.h"
#include "parser.h"

int main() {
    std::string input;
    std::getline(std::cin, input);

    try {
        Parser parser(tokenize(input));
        std::cout << parser.parse() << std::endl;
    } catch (const std::runtime_error& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    return 0;
}