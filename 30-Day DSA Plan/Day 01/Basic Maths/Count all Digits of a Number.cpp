/*
Problem: Count all Digits of a Number
Day: 01
Section: Basic Maths
Difficulty: Basic

Approach:
- Write your approach here.

Time Complexity:
- Write time complexity here.
O(log10(n))---> whenever the division is happening by 10 , 2-->log2(n),etc etc
whenever the no of alliterations depends on division think about using logs  

Space Complexity:
- Write space complexity here.
*/

#include <iostream>
using namespace std;

void solve() {
    // Write your logic here
    int count = 0;
    int n;
    cout<<"gime your number: ";
    cin>>n;
    while (n>0)
        {
            count++;
            n=n/10;
            
        }
    // int count = (int)(log10(n)+10);
    cout << "number of digits in your number are:"<<count;
}

int main() {
    solve();
    return 0;
}
