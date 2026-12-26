// Pattern 15: inverted letter triangle
//
// Expected output for n = 5:
//
// ABCDE
// ABCD
// ABC
// AB
// A

#include <iostream>
using namespace std;

void printPattern(int n) {
    // Write your logic here
    for (int i = 0; i < n ; i++){
        char ascii = 65;
        for (int j = 0; j < n - i ; j++){
            cout<<ascii<<" ";
            ascii = ascii + 1;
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
