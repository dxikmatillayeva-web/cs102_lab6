#include <iostream>

float acceleration(float v1, float v2, float t ) {
    float f;
    f = (v2 - v1) / t;
    return f;
}

int main() {
    float v1, v2, t;
    std::cin >> v1 >> v2 >> t;
    std::cout << acceleration(v1,v2,t) << std::endl;
    return 0;
}