#include <iostream>
using namespace std;

/*
Question: Valid Perfect Square

Given an integer num, return true if it is a perfect square.
Otherwise, return false.

Do not use the built-in sqrt() function.

Example 1:
Input: num = 16
Output: true

Example 2:
Input: num = 20
Output: false

Example 3:
Input: num = 25
Output: true
*/

bool isPerfectSquare(int num) {
    int left = 1;
    int right = num;

    while (left <= right) {
        // Calculate the middle number.
        int mid = left + (right - left) / 2;

        // Check whether mid is the exact square root.
        // Division and remainder avoid multiplication overflow.
        if (mid == num / mid && num % mid == 0) {
            return true;
        }
        // If mid is too small, search larger numbers.
        else if (mid < num / mid) {
            left = mid + 1;
        }
        // If mid is too large, search smaller numbers.
        else {
            right = mid - 1;
        }
    }

    // No perfect square was found.
    return false;
}

int main() {
    int num;

    cout << "Enter a number: ";
    cin >> num;

    if (isPerfectSquare(num)) {
        cout << "True: It is a perfect square." << endl;
    }
    else {
        cout << "False: It is not a perfect square." << endl;
    }

    return 0;
}

/*
================================================
MATHS EXAMPLE: num = 20
================================================

Step 1: Initialize
left = 1
right = 20

Step 2: Find mid
mid = 1 + (20 - 1) / 2
mid = 10

Check:
20 / 10 = 2
10 == 2? NO

10 is too large.
right = mid - 1 = 9

Step 3: Find mid again
left = 1, right = 9
mid = 1 + (9 - 1) / 2
mid = 5

Check:
20 / 5 = 4
5 == 4? NO
5 < 4? NO

So, 5 is too large.
right = mid - 1 = 4

Step 4: Find mid again
left = 1, right = 4
mid = 1 + (4 - 1) / 2
mid = 2

Check:
20 / 2 = 10
2 == 10? NO
2 < 10? YES

So, search larger numbers.
left = mid + 1 = 3

Step 5: Find mid again
left = 3, right = 4
mid = 3 + (4 - 3) / 2
mid = 3

Check:
20 / 3 = 6
3 < 6? YES

left = mid + 1 = 4

Step 6: Find mid again
left = 4, right = 4
mid = 4

Check:
20 / 4 = 5
4 == 5? NO
4 < 5? YES

left = mid + 1 = 5

Now:
left = 5
right = 4

Since left > right, the loop ends.

Final answer: FALSE

================================================
REMEMBER THE LOGIC
================================================

1. Exact square found -> return true.
2. Mid is too small -> move left forward.
3. Mid is too large -> move right backward.
4. Search ends without a match -> return false.

Why use division?
Using mid * mid can overflow for large integers.
Division and remainder let us check safely.

Time Complexity: O(log num)
Space Complexity: O(1)
*/
