/*
Problem: Factorial of a given number
Day: 03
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

int factorial(int n)
{
    if (n==0)
    {
        return 1;
    }
    else if (n == 1)
    {
        return 1;
    }
    else
    {
        return n*factorial(n-1);
    }
    
    
}
void solve() {
    // Write your logic here
    cout << "gimme your n: ";
    int n;
    cin >> n;
   
    
    cout << "heres your factorial: "<< factorial(n);
}
int main() {
    solve();
    return 0;
}
