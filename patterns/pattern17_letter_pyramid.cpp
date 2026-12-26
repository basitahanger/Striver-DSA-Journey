// Pattern 17: letter pyramid
//
// Expected output for n = 5:
//
//     A
//    ABA
//   ABCBA
//  ABCDCBA
// ABCDEDCBA

#include <iostream>
using namespace std;

void printPattern(int n) {
    // Write your logic here
    for (int i = 0; i < n; i++)
    {
        //spaces
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " ";
        }
        //characters
        char ch = 'A';
        int breakpoint = (2*i + 1)/2;
        for (int j = 1; j <= 2*i + 1; j++)
        {
            cout << ch ;
            if (j<=breakpoint)
            {
                ch++;
            }
            else ch--;
            
        }
        
        //spaces
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " ";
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

