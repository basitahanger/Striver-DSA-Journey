
/*
Problem: Check for Prime Number
Day: 04
Section: Basic Maths
Difficulty: Core

Approach:
- A prime number is a number greater than 1 that has exactly two divisors: 1 and itself.
- If n is less than or equal to 1, it is not prime.
- If n is 2, it is prime.
- Run a loop from 2 to n-1 to check for other divisors.
- If n is divisible by any number in this range, return false.
- If no divisor is found after completing the loop, return true.

Time Complexity:
- O(n), where n is the input number.
- In the worst case, the loop checks every number from 2 to n-1.

Space Complexity:
- O(1), because we use only a fixed number of variables
  and no additional data structures.

*/

#include <iostream>
using namespace std;

bool isPrime(int n)
{
    // Numbers less than or equal to 1 are not prime.
    if (n <= 1)
    {
        return false;
    }

    // 2 is the smallest prime number.
    else if (n == 2)
    {
        return true;
    }

    else if (n > 2)
    {
        // Check whether any number from 2 to n-1 divides n.
        for (int i = 2; i < n; i++)
        {
            if (n % i == 0)
            {
                // If divisible, n is not prime.
                // Earlier mistake: You were returning true
                // as soon as one number did not divide n.
                return false;
            }
        }

        // IMPORTANT:
        // Return true only AFTER the entire loop finishes.
        // This means no divisor was found.
        // Earlier mistake: You placed this inside the loop,
        // which caused the function to return too early.
        return true;
    }

    // All possible cases are already handled above.
}

void solve()
{
    cout << "gimme your number";

    int n;
    cin >> n;

    // boolalpha prints true/false instead of 1/0.
    // Without boolalpha, C++ displays Boolean values as numbers.
    cout << boolalpha << isPrime(n);
}

int main()
{
    solve();
    return 0;
}
