// Pattern 11: binary triangle
//
// Expected output for n = 5:
//
// 1
// 0 1
// 1 0 1
// 0 1 0 1
// 1 0 1 0 1

#include <iostream>
using namespace std;

void printPattern(int n) {
    for (int i = 1; i <= n ; i++){
        for (int j = 1 ; j <= i ; j++){
            if (i % 2 != 0 && i % j == 0)
            {
                cout <<"1"<<" ";
            }
            else if (i%2 == 0 && j%2 == 0)
            {
                cout <<"1"<<" ";
            }
            else if (i%2 != 0 && j%2 !=0 )
            {
                cout << "1"<<" ";
            }
            
            else
            {
                cout << "0" << " ";
            }
            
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
