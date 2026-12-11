#include "Token.hpp"

#pragma once

class Lexer {
    std::string input;

    // Private Instance Variables and Methods
    private:
        std::vector<Token> tokens;
        int currPos;

        /**
         * Return character and advance counter variable.
         * @return Character at current position
         */
        char advance();

        /**
         * Determine if we reached the end of the string.
         * @return True if at end, otherwise false
         */
        bool isAtEnd();

        /**
         * Scan token and append to tokens vector. Handles whitespace.
         * @return 0 upon success, otherwise 1 if there was an error.
         */
        int scanNextToken();

        /**
         * Parse NUMBER type and appends to tokens vector.
         */
        void scanNumber();

        /**
         * Return next character if possible.
         * @return Next character if not at end, otherwise return junk char.
         */
        char peek();

    // Public Constructor and Method
    public:
        /**
         * Contructor
         * @param str Input string
         */
        Lexer(std::string str);

        /**
         * Scan input string and find all tokens.
         * @return Vector of tokens.
         */
        std::vector<Token> scanTokens();
};
