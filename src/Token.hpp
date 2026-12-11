/**
 * Our Context-Free Grammar:
 *
 * Start := E
 *
 * E -> T ('+' | '-' T)*
 * T -> F ('*' | '/' F)*
 * F -> integer | '(' E ')'
 *
 * where integer is defined as:
 * (0|1|2|3|4|5|6|7|8|9) (0|1|2|3|4|5|6|7|8|9)*
 */

#include "Types.hpp"

#pragma once

/**
 * Define possible types of tokens.
 */
enum TokenType {
    NUMBER,
    PLUS,
    MINUS,
    STAR,
    SLASH,
    OPEN_PARENTHESIS,
    CLOSE_PARENTHESIS,
    END_OF_EXPRESSION
};

/**
 * Define structure of token as tuple of type and literal.
 */
struct Token {
    int TokenType;
    std::string literal = "";
};

/**
 * Overrides << operator to allow printing vectors of type Token.
 * @param os ostream reference
 * @param t Token reference
 * @return ostream reference
 */
std::ostream& operator<<(std::ostream& os, Token& t);

/**
 * Print vector of type Token.
 * @param v vector of type Token
 */
void printVector(const std::vector<Token>& v);
