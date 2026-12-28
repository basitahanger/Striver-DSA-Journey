/*
Problem: Count number of odd digits in a number
Day: 01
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
    int oddCount = 0;
    int n;

    cout << "Enter your number: ";
    cin >> n;

    if (n == 0) {
        oddCount = 0;
    }
    else {
        while (n > 0) {
            int endDigit = n % 10;

            if (endDigit % 2 != 0) {
                oddCount++;
            }

            n = n / 10;
        }
    }

    cout << "Number of odd digits: " << oddCount << endl;
}

int main() {
    solve();
    return 0;
}