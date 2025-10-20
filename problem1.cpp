#include <iostream>

int production(int num1, int num2 ) {
    return num1*num2;
}

int main() {
    int a, b, c;
    std::cin >> a >> b;
    c = production(a,b);
    std::cout << c << std::endl;
    return 0;
}