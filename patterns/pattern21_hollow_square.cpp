// Pattern 21: hollow square
//
// Expected output for n = 5:
//
// *****
// *   *
// *   *
// *   *
// *****

#include <iostream>
using namespace std;

void printPattern(int n) {
    // Write your logic here
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == 0 || j == 0 || i == n - 1 || j == n - 1) {
                cout << "*";
            } else {
                cout << " ";
            }
        }
        cout << "\n";
    }
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    printPattern(n);
    return 0;
}
