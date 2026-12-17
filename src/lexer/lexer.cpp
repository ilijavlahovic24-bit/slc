#include"token.hpp"
#include "lexer.hpp"
#include <fstream>
#include <iostream>
#include <string>

Lexer::Lexer(const std::string& source){
    tokenize();

}
std::vector<Token> Lexer::tokenize(){
    return std::vector<Token>();
} 