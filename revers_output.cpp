#include <iostream>

bool revers_output() {
    int num;
    std::cin>>num;
    if (num != 0) {
        revers_output();
    }
    std::cout<<num;
    return true;
}

int main() {
    revers_output();
    return 0;
}