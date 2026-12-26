// Pattern 4: same number triangle
//
// Expected output for n = 5:
//
// 1
// 2 2
// 3 3 3
// 4 4 4 4
// 5 5 5 5 5

#include <iostream>
using namespace std;

void printPattern(int n) {
    // Write your logic here
    for (int i = 0 ; i < n ; i++){
            for (int j = 0; j <= i ; j++){
                cout << i + 1 << " ";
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
