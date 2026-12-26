// Pattern 18: reverse start letter triangle
//
// Expected output for n = 5:
//
// E
// D E
// C D E
// B C D E
// A B C D E

#include <iostream>
using namespace std;

void printPattern(int n) {
    // Write your logic here
    for (int i = 1; i <= n; i++)
    {
        for (char ch = 'F' - i; ch <'F' ; ch++)
        {
            cout<<ch<<" ";
        }
        cout<<endl;
    }
    

}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    printPattern(n);
    return 0;
}
