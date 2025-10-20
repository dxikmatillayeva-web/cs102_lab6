#include <iostream>
using namespace std;

int Factorial (int num) {
    int sum, f=1;
    if (num>0) {
        for (int i =1; i <= num; ++i) {
            f=f*i ;;
            sum=sum+f;
        }
        return f;
    }else {
        return 1;
    }
}

int main() {
    int num;
    std::cin >> num;
    std::cout << Factorial(num) << std::endl;
    return 0;
}
