#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    double a = 30.48;
    long b = 160934;
    
    cout << fixed;
    cout.precision(1);
    cout << "9.2ft = " << a*9.2 << "cm";
    cout << endl;
    cout << "1.3mi = " << b*1.3 << "cm";

    return 0;
}