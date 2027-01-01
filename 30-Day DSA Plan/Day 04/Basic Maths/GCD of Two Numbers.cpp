/*
Problem: GCD of Two Numbers
Day: 04
Section: Basic Maths
Difficulty: Core

Approach:
- Take two integers n1 and n2 as input.
- Use the Euclidean Algorithm to find the GCD.
- Repeat while both numbers are greater than 0.
- If n1 > n2, update n1 = n1 % n2.
- Otherwise, update n2 = n2 % n1.
- Continue until one of the numbers becomes 0.
- The remaining non-zero number is the GCD.

Time Complexity:
- O(log(min(n1, n2)))
- The Euclidean Algorithm reduces the numbers
  significantly in every iteration.

Space Complexity:
- O(1) because only a constant amount of
  extra memory is used.
*/

#include <iostream>
using namespace std;

void solve() {

    int n1, n2;

    cout << "give me n1: ";
    cin >> n1;
    cout << endl;

    cout << "give me n2: ";
    cin >> n2;

    // Euclidean Algorithm:
    // GCD(a, b) = GCD(b, a % b)
    // Keep updating the numbers until one becomes 0.
    while (n1 > 0 && n2 > 0)
    {
        // If n1 is greater, replace it with the remainder.
        if (n1 > n2)
        {
            n1 = n1 % n2;
        }
        else
        {
            // Otherwise, replace n2 with the remainder.
            n2 = n2 % n1;
        }
    }

    // The non-zero number remaining is the GCD.
    if (n1 == 0)
    {
        cout << "GCD: " << n2;
    }
    else
    {
        cout << "GCD: " << n1;
    }
}

int main() {
    solve();
    return 0;
}