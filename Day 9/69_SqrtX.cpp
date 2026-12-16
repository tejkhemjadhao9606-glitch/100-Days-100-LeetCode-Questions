
/*
LeetCode #69: Sqrt(x)

QUESTION:
Given a non-negative integer x, return its square root
rounded down to the nearest integer.

INPUT:
x = 8

OUTPUT:
2

HINTS:
1. Use binary search.
2. Calculate the middle number.
3. If mid is a valid answer, save it and search right.
4. Otherwise, search left.
*/

#include <iostream>
using namespace std;

class Solution {
public:
    int mySqrt(int x) {
        int left = 0;
        int right = x;
        int answer = 0;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (mid == 0 || mid <= x / mid) {
                answer = mid;
                left = mid + 1;
            }
            else {
                right = mid - 1;
            }
        }

        return answer;
    }
};

int main() {
    int x;

    cout << "Enter a number: ";
    cin >> x;

    Solution obj;
    cout << "Square root: " << obj.mySqrt(x) << endl;

    return 0;
}

/*
EXAMPLE:
Input: 8
Output: 2

Input: 25
Output: 5

Input: 0
Output: 0

TIME COMPLEXITY: O(log x)
SPACE COMPLEXITY: O(1)
*/
