// Pattern 13: floyds triangle
//
// Expected output for n = 5:
//
// 1
// 2 3
// 4 5 6
// 7 8 9 10
// 11 12 13 14 15

#include <iostream>
using namespace std;

void printPattern(int n) {
    // Write your logic here
    int count = 1;
    for( int i = 1 ; i <= n ; i++){
        for (int j = 0 ; j < i ; j ++){
            cout << count << " ";
            count = count + 1;
        }
    cout <<endl;
    }

}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    printPattern(n);
    return 0;
}
