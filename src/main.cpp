#include "tests/Tester.hpp"

int main(int argc, char** argv) {
    if(argc <= 1) {
        return 0;
    }
    std::string typeOfTest = argv[1];

    Tester myTester = Tester();

    if(typeOfTest.compare("Lexer") == 0)
        myTester.LexerTester();

    return 0;
}
