#include <iostream>
using namespace std;
int A,p;
void fun2(float a, float b ) {
    float p,A;
    p=2*(a+b);
    A=a*b;
    std::cout << "Area: " << A << ", perimeter: " << p << std::endl;
}

int main() {
    float a,b;
    std::cin >> a >> b;
    fun2(a,b);
    return 0;
}
