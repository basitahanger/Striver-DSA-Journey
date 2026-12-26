// Pattern 12: number crown
//
// Expected output for n = 5:
//
// 1        1
// 12      21
// 123    321
// 1234  4321
// 1234554321

#include <iostream>
using namespace std;

void printPattern(int n) {
    // Write your logic here
    for (int i = 1; i <= n ; i++){
        for(int j = 1; j <= i; j++){
            cout << j;
        }
        for(int k = 0; k < 2*(n-i); k++){
            cout << " ";
        }
        for (int l = i; l>0 ; l--){
            cout << l ;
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

