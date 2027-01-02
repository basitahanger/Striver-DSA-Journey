
/*
Problem: Count of odd numbers in Array
Day: 06
Section: Basic Arrays
Difficulty: Basic

Approach:
- Initialize a variable count to 0.
- Traverse the array using a for loop.
- Check whether each element is odd using the modulo operator (%).
- If an element is odd (element % 2 != 0), increment count.
- Print the final count.

Time Complexity:
- O(n), where n is the number of elements in the array.
- Each element is visited exactly once.

Space Complexity:
- O(1), as only one additional variable (count) is used.
*/

#include <iostream>
using namespace std;

void solve() {
    // Write your logic here
    int arr[9] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int count = 0;

    // FIX: sizeof(arr) returns the total array size in bytes, not the number of elements.
    // Dividing by sizeof(arr[0]) gives the actual number of elements.
    for (int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
    {
        if (arr[i] % 2 != 0)
        {
            count++;
        }
    }

    cout << count;
}

int main() {
    solve();
    return 0;
}
