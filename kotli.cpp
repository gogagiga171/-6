#include <iostream>

bool mena(int numberOfCigaretts) {
    int numberOfKotlyGeneralskie = 311933;
    return numberOfCigaretts == numberOfKotlyGeneralskie;
}

int main() {
    int a;
    std::cin>>a;
    std::cout<<mena(a);
}