#include<string>
#include<fstream>
#include<iostream>
#include<vector>
#include "token.hpp"
class Scanner {
private:
    std::string& source;
    private: std::vector<Token> tokens;

    Scanner(std::string& source) : source(source) {}
};