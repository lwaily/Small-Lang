#include "Lexer.hpp"
#include "Token.hpp"

// Constructor
Lexer::Lexer(std::string str) {
    input = str;

    currPos = 0;
}

std::vector<Token> Lexer::scanTokens() {
    while(!isAtEnd()) {
        int status = scanNextToken();
        if(status != 0)
            return std::vector<Token>();
    }
    Token newToken = { END_OF_EXPRESSION, "END_OF_EXPRESSION" };
    tokens.push_back(newToken);
    return tokens;
}


char Lexer::advance() {
    char returnChar = input[currPos];
    ++currPos;
    return returnChar;
}

bool Lexer::isAtEnd() {
    return currPos >= (int)input.size();
}

int Lexer::scanNextToken() {
    char currChar = advance();
    if(currChar == '(') {
        Token newToken = { OPEN_PARENTHESIS, "(" };
        tokens.push_back(newToken);
    } else if(currChar == ')') {
        Token newToken = { CLOSE_PARENTHESIS, ")" };
        tokens.push_back(newToken);
    } else if(currChar == '*') {
        Token newToken = { STAR, "*" };
        tokens.push_back(newToken);
    } else if(currChar == '/') {
        Token newToken = { SLASH, "/" };
        tokens.push_back(newToken);
    } else if(currChar == '+') {
        Token newToken = { PLUS, "+" };
        tokens.push_back(newToken);
    } else if(currChar == '-') {
        Token newToken = { MINUS, "-" };
        tokens.push_back(newToken);
    }
    /**
     * https://en.cppreference.com/cpp/string/byte/isdigit :
     * ``To use these functions safely with plain chars (or signed chars),
     *     the argument should first be converted to unsigned char: ``
     */
    else if(std::isdigit(static_cast<unsigned char>(currChar))) {
        scanNumber();
    } else if(
        currChar == ' '  ||
        currChar == '\n' ||
        currChar == '\t' ||
        currChar == '\t'
    ) {
        // Ignore whitespace
    } else {
        fprintf(stderr,"Invalid Token: %c\n", currChar);
        return 1;
    }
    return 0;
}

void Lexer::scanNumber() {
    int startPos = currPos - 1;
    while(std::isdigit(static_cast<unsigned char>(peek())))
        advance();

    Token newToken = {
        NUMBER,
        input.substr(startPos, currPos - startPos)
    };
    tokens.push_back(newToken);
    return;
}

char Lexer::peek() {
    if(isAtEnd())
        return 'x';
    return input[currPos];
}
