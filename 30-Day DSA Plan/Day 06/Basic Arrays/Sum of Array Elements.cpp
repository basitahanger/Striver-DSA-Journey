
/*
Problem: Sum of Array Elements
Day: 06
Section: Basic Arrays
Difficulty: Basic

Approach:
- Initialize a variable sum to 0.
- Traverse the array using a for loop.
- Add each element to sum.
- Print the final sum after traversing the array.

Time Complexity:
- O(n), where n is the number of elements in the array.
- Each element is visited exactly once.

Space Complexity:
- O(1), as only one additional variable (sum) is used.
*/

#include <iostream>
using namespace std;

void solve() {
    // Write your logic here
    int sum = 0;
    int arr[3] = {1, 2, 3};

    // FIX: sizeof(arr) returns the total array size in bytes, not the number of elements.
    // Dividing by sizeof(arr[0]) gives the correct number of elements.
    for (int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
    {
        sum = sum + arr[i];
    }

    cout << sum;
}

int main() {
    solve();
    return 0;
}
