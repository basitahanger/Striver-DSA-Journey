
/*
Problem: LCM of two numbers
Day: 05
Section: Basic Maths
Difficulty: Core

Approach:
- Store the original values of n1 and n2 because the Euclidean
  Algorithm modifies them.
- Find the GCD using the Euclidean Algorithm:
  GCD(a, b) = GCD(b, a % b).
- Once one number becomes 0, the remaining number is the GCD.
- Calculate LCM using the formula:
  LCM(a, b) = (Original n1 * Original n2) / GCD.

Time Complexity:
- O(log(min(n1, n2))) because the Euclidean Algorithm
  reduces the numbers quickly in each iteration.

Space Complexity:
- O(1) because we only use a constant number of variables.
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

    // Store original values before the Euclidean Algorithm.
    // WHY? The algorithm modifies n1 and n2, so we need
    // the original values later to calculate the LCM.
    int original_n1 = n1;
    int original_n2 = n2;

    // Euclidean Algorithm:
    // GCD(a, b) = GCD(b, a % b)
    // Keep updating the numbers until one becomes 0.
    while (n1 > 0 && n2 > 0)
    {
        if (n1 > n2)
        {
            n1 = n1 % n2;
        }
        else
        {
            n2 = n2 % n1;
        }
    }

    // The non-zero number remaining is the GCD.
    int gcd;

    if (n1 == 0)
    {
        gcd = n2;
    }
    else
    {
        gcd = n1;
    }

    cout << "GCD: " << gcd << endl;

    // Calculate LCM using the ORIGINAL numbers.
    // WRONG BEFORE: You used modified n1 and n2 here.
    // One of them was already 0, making the LCM 0.
    int lcm = (original_n1 * original_n2) / gcd;

    cout << "LCM: " << lcm;
}

int main() {
    solve();
    return 0;
}
