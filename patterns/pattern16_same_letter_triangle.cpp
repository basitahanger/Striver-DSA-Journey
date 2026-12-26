// Pattern 16: same letter triangle
//
// Expected output for n = 5:
//
// A
// BB
// CCC
// DDDD
// EEEEE

#include <iostream>
using namespace std;

void printPattern(int n) {
    // Write your logic here
    char ascii = 65;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cout<<ascii<<" "; 
        }
    ascii = ascii + 1;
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
