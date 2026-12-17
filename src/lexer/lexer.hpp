#ifndef LEXER_HPP
#define LEXER_HPP
#include <vector>
#include <string>
#include "token.hpp"
class Lexer {
public:
    explicit Lexer(const std::string& source);
    std::vector<Token> tokenize();
private:
    void new_symbol(const std::string& symbol);
    void next_symbol();
    void readLine(std::string& line);
    int curr_line;
};
#endif