// Pattern 10: half diamond
//
// Expected output for n = 5:
//
// *
// **
// ***
// ****
// *****
// ****
// ***
// **
// *

#include <iostream>
using namespace std;

void printPattern(int n) {
    for (int i = 0 ; i < n ; i ++){
        for (int j = 0 ; j <= i ; j++){
            cout <<"*";
        }
    cout << endl;
    }
    for(int k = 0 ; k < n - 1 ; k ++){
        for (int l = 0 ; l < n - k - 1 ; l++){
            cout << "*";
        }
    cout << endl;
    }
    
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    printPattern(n);
    return 0;
}
