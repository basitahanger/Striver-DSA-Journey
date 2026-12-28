/*
Problem: Return the Largest Digit in a Number
Day: 02
Section: Basic Maths
Difficulty: Basic

Approach:
- Write your approach here.

Time Complexity:
- Write time complexity here.

Space Complexity:
- Write space complexity here.
*/

#include <iostream>
using namespace std;

void solve() {
    // Write your logic here
    cout << "enter your number: ";
    int n;
    cin >> n;
    int largest = 0;
    int ld;
    while (n>0)
    {

        ld=n%10;
        n=n/10;
        if (ld>largest)
        {
            largest = ld;
        }

        
    }
    
    cout << "your largest digit is: "<< largest;
}

int main() {
    solve();
    return 0;
}
