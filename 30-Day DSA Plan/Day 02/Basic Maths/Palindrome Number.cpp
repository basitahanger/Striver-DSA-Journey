/*
Problem: Palindrome Number
Day: 02
Section: Basic Maths
Difficulty: Basic

Approach:
- Store the original number in a separate variable.
- Reverse the number by extracting its last digit using % 10.
- Append each digit to the reversed number.
- Remove the last digit from the original number using / 10.
- Compare the reversed number with the original number.
- If both are equal, the number is a palindrome.

Time Complexity:
- O(log10(N)) - We process each digit of the number once.

Space Complexity:
- O(1) - We use only a constant amount of extra space.
*/

#include <iostream>
using namespace std;

void solve() {
    // Write your logic here
    cout << "enter your number: ";
    int n;
    
    cin >> n;
    int rep = n;
    int rn = 0;
    while (n!=0)
    {
        int ld = n%10;
        rn = (rn*10) + ld;
        n = n/10;
    }
    if (rn == rep)
    {
        cout<<"true";
    }
    else cout << "false";
    

}

int main() {
    solve();
    return 0;
}
