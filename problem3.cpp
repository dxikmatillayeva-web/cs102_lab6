#include <iostream>
void fun(float r ) {
    float c,a;
    c=2*r*3.14159;
    a=r*r*3.14159;
    std::cout << "Area: " << a << ", circumference: " << c << std::endl;
}

int main() {
    float r;
    std::cin >> r;
    fun(r);
    return 0;
}
