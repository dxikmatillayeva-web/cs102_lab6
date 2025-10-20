#include <iostream>
using namespace std;

int cubeOfDigits(int number) {
    int l,s=0;
    l=number%10;
    s=s+(l*l*l);
    while (number!=0) {
        number/=10;
        l=number%10;
        s=s+(l*l*l);
    }
    return s;
}
void isArmstrong(int sum, int number) {
    if (sum==number) {
        cout << "The number is Armstrong\n";
    }else {
        cout << "The number is not Armstrong\n";
    }
}
int main() {
    int num,s;
    cin>>num;
    s=cubeOfDigits(num);
    isArmstrong(s,num);
    return 0;
}