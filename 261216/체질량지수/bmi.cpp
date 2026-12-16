#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int h,w;
    int b;
    cin >> h >> w;
    cout << fixed;
    cout.precision(2);
    b = (10000*w)/(h*h);
    cout << b << endl;
    if(25 <= b) cout << "Obesity";
    return 0;
}