// Pattern 9: diamond
//
// Expected output for n = 5:
//
//     *
//    ***
//   *****
//  *******
// *********
// *********
//  *******
//   *****
//    ***
//     *

#include <iostream>
using namespace std;

void printPattern(int n) {
    // Write your logic here
    for(int i = 0; i < n ; i ++){
        for( int j = 0 ; j < n - i - 1 ; j ++ ){
            cout << " ";
        }
        for (int k = 0; k < 2*i + 1; k ++ ){
            cout <<"*";
        }
        cout << endl;
    }
    for(int l = 0; l < n ; l ++){
        for( int m = 0 ; m < l ; m ++ ){
            cout << " ";
        }
        for (int o = 0; o < 2*(n - l) -1; o ++ ){
            cout <<"*";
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
