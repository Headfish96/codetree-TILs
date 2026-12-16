#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int A, B;
    cin >> A >> B;
    if(A < B){
        cout << B-A;
    } else {
        cout << A-B;
    }
    return 0;
}