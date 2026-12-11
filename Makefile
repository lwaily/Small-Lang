CXX=g++
CXXFLAGS?=-Wall -Wmaybe-uninitialized -pedantic -Werror -g -O0 -std=c++17
OUTFILES=smallLang

all: $(OUTFILES)

smallLang: src/main.cpp src/Types.hpp src/tests/Tester.cpp src/tests/Tester.hpp src/Lexer.cpp src/Lexer.hpp src/Token.cpp src/Token.hpp
	$(CXX) $(CXXFLAGS) -o smallLang src/main.cpp src/tests/Tester.cpp src/Lexer.cpp src/Token.cpp

clean:
	$(RM) $(OUTFILES) *.o

