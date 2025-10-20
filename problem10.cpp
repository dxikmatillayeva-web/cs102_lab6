#include <iostream>
using namespace std;

int getTriangularNumber(int n) {
    int m;
    m=(n*(n+1))/2;
    return m;
}
int main() {
    int num=75;
    for (int i = 1; i <= num; ++i) {
        cout << getTriangularNumber(i) << " ";
        if (i%5==0) {
            cout << "\n";
        }
    }
    return 0;
}