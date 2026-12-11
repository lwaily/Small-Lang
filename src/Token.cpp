#include "Token.hpp"

std::ostream& operator<<(std::ostream& os, Token& t) {
    return os << "[" << t.TokenType << ", " << t.literal << "]";
}

void printVector(const std::vector<Token>& v) {
    for(Token t : v)
        std::cout << t << ' ';
    std::cout << '\n';
}
