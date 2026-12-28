/*
Problem: Reverse a number
Day: 01
Section: Basic Maths
Difficulty: Core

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
    int n;
    cout << "enter your number: ";
    cin >> n;
    int revN = 0;
    while (n>0)
    {
        int lastDigit = n % 10;
        
        n = n / 10;
        revN = revN*10 + lastDigit;
    }
    cout << "reversed number is :" << revN;
    
    
}

int main() {
    solve();
    return 0;
}
// num
// num%10 = temp
// temp*10 + temp1
// num/10=temp1

// 90+6