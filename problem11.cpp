#include <iostream>
using namespace std;

void displayEven(int number) {
    int last;
    last=number%10;

    while (number!=0) {
        number/=10;
        last=number%10;
        if(last%2==0 && last!=0) {
            cout<<last<<endl;
        }
    }
}

int main() {
    int num;
    cin>>num;
    displayEven(num);
    return 0;
}