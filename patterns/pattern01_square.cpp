// Pattern 1: square
//
// Expected output for n = 5:
//
// *****
// *****
// *****
// *****
// *****

#include <iostream>
using namespace std;

void printPattern(int n) {
    for (int i = 0 ; i < n ; i++){
            for (int j = 0; j < n ; j++){
                cout << "* ";
            }
            
            cout << endl;
        }
};



int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    printPattern(n);
    return 0;
}
