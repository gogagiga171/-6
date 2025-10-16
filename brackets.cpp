#include <iostream>
#include <string>

std::string brackets(std::string input) {
    if (input.length()<=2) {
        return input;
    }else {
        return std::string(1, input[0]) + "(" + brackets(input.substr(1, input.length() - 2))+ ")" + std::string(1, input[input.length()-1]);
    }
}

int main() {
    std::string a;
    std::cin>>a;
    std::cout<<brackets(a);
}