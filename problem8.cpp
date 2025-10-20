#include <iostream>
using namespace std;

int max(int a, int b, int c) {
    int max;
    if (b>a && b>c)
        return b;
    else if (a>c && a>b) {
        return a;
    }
    else{
        return c;
    }
}
int min (int a, int b, int c) {
    int min;
    if (b<a && b<c)
        return b;
    else if (a<c && a<b)
        return a;
    else
        return c;
}
int main () {
    int a1,b1,c1;
    cin>>a1>>b1>>c1;
    cout << "Maximum: " << max(a1,b1,c1) << endl;
    cout << "Minimum: " << min(a1,b1,c1) << endl;
}