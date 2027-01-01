/*
Problem: Divisors of a Number
Day: 05
Section: Basic Maths
Difficulty: Core

Approach:
- Take an integer n as input.
- Iterate from 1 to sqrt(n).
- If n is divisible by i, then i is a divisor.
- Print i and its corresponding divisor n/i.
- If both divisors are equal (perfect square),
  print the divisor only once.

Time Complexity:
- O(sqrt(n)) because we iterate only till sqrt(n).

Space Complexity:
- O(1) because we use constant extra space.
*/

#include <iostream>
using namespace std;

void solve() {

    cout << "gimme your no: ";

    int n;
    cin >> n;

    // Mistake: Starting from 0 causes division by zero.
    // Start from 1 instead.
    for (int i = 1; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            cout << i << " ";

            // Mistake: n % i gives the remainder, not the paired divisor.
            // Use n / i to get the corresponding divisor.
            // Also avoid printing the same divisor twice for perfect squares.
            if (i != n / i)
            {
                cout << n / i << " ";
            }
        }
    }
}

int main() {
    solve();
    return 0;
}