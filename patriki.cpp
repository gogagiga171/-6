#include <iostream>

int main() {
    int a, b;
    long long int c=1;
    std::cin>>a>>b;
    for (int i=0; i<b; i++) {
        c *= a;
    }
    std::cout<<c;
    return 0;
}