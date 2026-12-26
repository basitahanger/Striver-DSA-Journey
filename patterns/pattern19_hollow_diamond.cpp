// Pattern 19: hollow diamond
//
// Expected output for n = 5:
//
// **********
// ****  ****
// ***    ***
// **      **
// *        *
// *        *
// **      **
// ***    ***
// ****  ****
// **********


#include <iostream>
using namespace std;

void printPattern(int n) {
    // Write your logic here
    int initS = 0;
    for (int i = 0; i < n; i++)
    {
        //stars
        for (int j = 0; j < n - i; j++)
        {
            cout<<"*";
        }
        //spaces
        for (int j = 0; j < initS; j++)
        {
            cout<< " ";
        }
        //stars
        for (int j = 0; j < n - i; j++)
        {
            cout<<"*";
        }
        initS += 2;
        cout << endl;
    }

    initS = 2 * (n - 1);

    for (int i = 0; i < n; i++)
    {
        //stars
        for (int j = 0; j <= i; j++)
        {
            cout<<"*";
        }
        //spaces
        for (int j = 0; j < initS; j++)
        {
            cout<< " ";
        }
        //stars
        for (int j = 0; j <= i; j++)
        {
            cout<<"*";
        }
        initS -= 2;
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

