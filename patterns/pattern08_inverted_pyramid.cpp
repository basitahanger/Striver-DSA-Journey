// Pattern 8: inverted pyramid
//
// Expected output for n = 5:
//
// *********
//  *******
//   *****
//    ***
//     *

#include <iostream>
using namespace std;

void printPattern(int n) {
    // Write your logic here
    for (int i = 0 ; i < n ; i++){
        for (int j = 0; j < i ; j++ ){
            cout <<" ";
        }
        for( int k = 0 ; k < 2*(n - i) - 1 ; k++){
            cout << "*";
        }
        for (int l = 0; l < n + 1 ; l++ ){
            cout <<" ";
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
