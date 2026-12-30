
/*
Problem: Check for Perfect Number
Day: 03
Section: Basic Maths
Difficulty: Basic

Approach:
- Create a vector to store all proper divisors of n.
- Iterate from 1 to sqrt(n) to find divisors efficiently.
- If i divides n, store i in the vector.
- Also store n/i if it is a different divisor.
- Sort the vector in ascending order.
- Calculate the sum of all proper divisors, excluding n itself.
- If the sum equals n, return true; otherwise, return false.

Time Complexity:
- O(sqrt(n) + d log d)
- sqrt(n) for finding divisors.
- d log d for sorting d divisors.
- O(d) for calculating their sum.

Space Complexity:
- O(d), where d is the number of proper divisors,
  because the vector stores all the divisors.
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool isPerfectNumber(int n) {

    // A perfect number must be a positive integer.
    if (n <= 1) {
        return false;
    }

    // VECTOR:
    // vector<int> creates a dynamic array that stores integers.
    // Unlike a normal array, its size can grow or shrink.
    // 'ls' is simply the name of our vector.
    vector<int> ls;

    // Find divisors efficiently by checking up to sqrt(n).
    for (int i = 1; i * i <= n; i++) {

        // If n is divisible by i, then i is a divisor.
        if (n % i == 0) {

            // push_back() adds an element to the END of the vector.
            // Here, we add the divisor i to our vector.
            ls.push_back(i);

            // Every divisor i has a corresponding divisor n/i.
            // We check that both are not the same number.
            // This avoids storing the square root twice
            // when n is a perfect square.
            if ((n / i) != i) {

                // Add the paired divisor to the vector.
                ls.push_back(n / i);
            }
        }
    }

    // sort() sorts the vector in ascending order.
    // ls.begin() points to the first element.
    // ls.end() points just AFTER the last element.
    sort(ls.begin(), ls.end());

    // sum stores the total of all proper divisors.
    int sum = 0;

    // RANGE-BASED FOR LOOP:
    // 'auto' automatically determines the element's type (int).
    // 'it' represents each element as we move through the vector.
    // The loop visits every divisor stored in ls.
    // Loop through every divisor stored in the vector.
    for (auto it : ls) {

        // Only add proper divisors.
        // Exclude n itself from the sum.
        if (it != n) {
            sum = sum + it;
        }
    }

    // A perfect number equals the sum of its proper divisors.
    return sum == n;
}

void solve() {

    cout << "Give me your n: ";

    int n;
    cin >> n;

    // Call the isPerfectNumber() function and pass n to it.
    // The function checks whether n is a perfect number.
    // It returns either true or false.
    
    if (isPerfectNumber(n)) {
        // If the function returns true,
        // the condition becomes true and we print "true".
        cout << "true";
    }
    else {
        // If the function returns false,
        // the if condition fails and the else block executes.
        cout << "false";
    }
}

int main() {
    solve();
    return 0;
}
