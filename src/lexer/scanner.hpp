#include<string>
#include<fstream>
#include<iostream>
#include<vector>
#include "token.hpp"
class Scanner {
private:
    std::string& source;
    std::vector<Token> tokens;
    int start = 0;
    int current = 0;
    int line = 1;
    bool isAtEnd() {
        return current >= source.length();
    }
    char advance() {
    return source.at(current++);
    }

    void addToken(TokenType type) {
        addToken(type, nullptr);
    }

    void addToken(TokenType type, Object literal) {
        std::string text = source.substr(start, current);
        tokens.push_back(Token(type, text, literal, line));
    }
    void scanToken() {
        char c = advance();
        switch (c) {
        case '(': addToken(LEFT_PAREN); break;
        case ')': addToken(RIGHT_PAREN); break;
        case '{': addToken(LEFT_BRACE); break;
        case '}': addToken(RIGHT_BRACE); break;
        case ',': addToken(COMMA); break;
        case '.': addToken(DOT); break;
        case '-': addToken(MINUS); break;
        case '+': addToken(PLUS); break;
        case ';': addToken(SEMICOLON); break;
        case '*': addToken(STAR); break; 
        }
    }
public:
    Scanner(std::string& source) : source(source) {}
    std::vector<Token> scanTokens() {
    while (!isAtEnd()) {
      // We are at the beginning of the next lexeme.
      start = current;
      scanToken();
    }

    tokens.push_back(Token(END_OF_FILE, "", nullptr, line));
    return tokens;
  }
  
};