/*
Problem: Check if the Number is Armstrong
Day: 03
Section: Basic Maths
Difficulty: Basic

Approach:
- Store the original number so we can compare it at the end.
- First, count the total number of digits in the number.
- Then, extract each digit using % 10.
- Raise each digit to the power of the total number of digits.
- Add each powered digit to the sum.
- Remove the last digit using / 10.
- Finally, compare the sum with the original number.
- If both are equal, the number is an Armstrong number.

Time Complexity:
- O(d), where d is the number of digits.
- We traverse the digits twice: once to count them and once to calculate the sum.

Space Complexity:
- O(1), because we only use a fixed number of variables.
*/

#include <iostream>
#include <cmath>
using namespace std;

void solve() {
    cout << "gimme your n: ";
    int n;
    cin >> n;

    // Armstrong numbers cannot be negative.
    if (n < 0) {
        cout << "false";
        return;
    }

    int rep = n;
    int rep2 = n;
    long long sum = 0;   // CHANGED: long long avoids overflow on big inputs
    long long power;     // CHANGED
    int count = 0;

    // First loop: Count the total number of digits.
    while (n > 0) {
        n = n / 10;
        count++;
    }

    // Second loop: Calculate the sum of powered digits.
    while (rep > 0) {
        int ld1 = rep % 10;
        rep = rep / 10;

        // CHANGED: round() turns 124.999999 into 125 before storing it.
        power = round(pow(ld1, count));

        // Add the powered digit to the sum.
        sum = sum + power;
    }

    // This also handles 0, since sum stays 0.
    if (sum == rep2) {
        cout << "true";
    }
    else {
        cout << "false";
    }
}

int main() {
    solve();
    return 0;
}
