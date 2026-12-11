#include "Tester.hpp"

void Tester::LexerTester() {
    Lexer myLexer0 = Lexer("------");
    Lexer myLexer1 = Lexer("4-3");
    Lexer myLexer2 = Lexer("42 *5");
    Lexer myLexer3 = Lexer("8*  (9-  2)");
    Lexer myLexer4 = Lexer("12/  4-2");
    Lexer myLexer5 = Lexer("(5 +   1)");
    Lexer myLexer6 = Lexer("(2  - 7)+4");
    Lexer myLexer7 = Lexer(" 8 * 9");
    Lexer myLexer8 = Lexer(" 1000 - 09");
    Lexer myLexer9 = Lexer("21+21");
    Lexer myLexer10 = Lexer("abcd");

    std::vector<Token> output0 = myLexer0.scanTokens();
    std::vector<Token> output1 = myLexer1.scanTokens();
    std::vector<Token> output2 = myLexer2.scanTokens();
    std::vector<Token> output3 = myLexer3.scanTokens();
    std::vector<Token> output4 = myLexer4.scanTokens();
    std::vector<Token> output5 = myLexer5.scanTokens();
    std::vector<Token> output6 = myLexer6.scanTokens();
    std::vector<Token> output7 = myLexer7.scanTokens();
    std::vector<Token> output8 = myLexer8.scanTokens();
    std::vector<Token> output9 = myLexer9.scanTokens();
    std::vector<Token> output10 = myLexer10.scanTokens();

    printVector(output0);
    printVector(output1);
    printVector(output2);
    printVector(output3);
    printVector(output4);
    printVector(output5);
    printVector(output6);
    printVector(output7);
    printVector(output8);
    printVector(output9);

    if(output10.size() == 0)
        std::cout << "Correctly didn't parse." << std::endl;

    return;
}
