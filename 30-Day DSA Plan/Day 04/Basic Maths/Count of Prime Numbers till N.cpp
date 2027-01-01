/*
Problem: Count of Prime Numbers till N
Day: 04
Section: Basic Maths
Difficulty: Basic

Approach:
- Take an integer N as input.
- If N is less than 2, the answer is 0.
- Iterate through every number from 2 to N.
- For each number, check whether it has any divisor
  other than 1 and itself.
- If no divisor is found, the number is prime.
- Store every prime number in the vector ls.
- Finally, print the size of the vector, which gives
  the total count of prime numbers till N.

Time Complexity:
- O(N * sqrt(N)) because we check divisors up to
  the square root of each number.
- More precisely, O(N * sqrt(N)).

Space Complexity:
- O(N) for storing prime numbers in the vector ls.
*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {

    // Step 1: Take input from the user.
    cout << "Give me your number: ";

    int n;
    cin >> n;

    // Step 2: Declare a vector to store prime numbers.
    vector<int> ls;

    // Step 3: Numbers less than 2 are not prime.
    if (n < 2) {
        cout << "Total prime numbers: 0";
        return;
    }

    // Step 4: Iterate through every number from 2 to N.
    for (int i = 2; i <= n; i++) {

        // Assume the current number is prime initially.
        bool isPrime = true;

        // Step 5: Check whether i has any divisor.
        // We only need to check till sqrt(i).
        for (int j = 2; j * j <= i; j++) {

            // If remainder is 0, j divides i completely.
            // Therefore, i is NOT a prime number.
            if (i % j == 0) {

                isPrime = false;

                // No need to check further divisors.
                break;
            }
        }

        // Step 6: If no divisor was found, i is prime.
        if (isPrime) {
            ls.push_back(i);
        }
    }

    // Step 7: Print the total number of prime numbers.
    cout << "Total prime numbers: " << ls.size() << endl;

    // Optional: Print all prime numbers stored in the vector.
    cout << "Prime numbers: ";

    for (auto it : ls) {
        cout << it << " ";
    }

    cout << endl;
}

int main() {

    solve();

    return 0;
}
