// Pattern 20: butterfly
//
// Expected output for n = 5:
//
// *        *
// **      **
// ***    ***
// ****  ****
// **********
// ****  ****
// ***    ***
// **      **
// *        *

#include <iostream>
using namespace std;

void printPattern(int n) {
    // Write your logic here
    int spaces = 2 * n - 2;
    for (int i = 1; i <= 2 * n - 1; i++) {
        int stars = i;
        if (i > n) stars = 2 * n - i;

        // Left stars
        for (int j = 1; j <= stars; j++) {
            cout << "*";
        }

        // Middle spaces
        for (int j = 1; j <= spaces; j++) {
            cout << " ";
        }

        // Right stars
        for (int j = 1; j <= stars; j++) {
            cout << "*";
        }

        cout << "\n";
        if (i < n) spaces -= 2;
        else spaces += 2;
    }
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    printPattern(n);
    return 0;
}
