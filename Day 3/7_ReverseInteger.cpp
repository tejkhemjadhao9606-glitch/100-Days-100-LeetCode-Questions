#include <iostream>
using namespace std;

/*
QUESTION:
Given a signed 32-bit integer x, return x with its digits reversed.

If the reversed number goes outside the range:
-2147483648 to 2147483647

return 0.


EXAMPLES:

Input: 123
Output: 321

Input: -123
Output: -321

Input: 120
Output: 21

Input: 1534236469
Output: 0


IMPORTANT LOGIC:

1. x % 10
   -> gets the last digit

2. x / 10
   -> removes the last digit

3. reversed * 10 + digit
   -> builds the reversed number


EXAMPLE:

x = 123

digit = 3
reversed = 3

digit = 2
reversed = 32

digit = 1
reversed = 321


WHY DO WE USE return reversed?

At the end:

x = 0
reversed = 321

So:

return reversed;

gives 321 as the final answer.

If overflow happens:

return 0;


OVERFLOW:

Maximum int value = 2147483647
Minimum int value = -2147483648
*/


class Solution
{
public:

    int reverse(int x)
    {
        // Stores the reversed number
        int reversed = 0;

        // Continue until all digits are processed
        while (x != 0)
        {
            // Get the last digit
            int digit = x % 10;

            // Check positive overflow
            if (reversed > 214748364 ||
                (reversed == 214748364 && digit > 7))
            {
                return 0;
            }

            // Check negative overflow
            if (reversed < -214748364 ||
                (reversed == -214748364 && digit < -8))
            {
                return 0;
            }

            // Add digit to the reversed number
            reversed = reversed * 10 + digit;

            // Remove the last digit from x
            x = x / 10;
        }

        // Return the reversed number
        return reversed;
    }
};


int main()
{
    int x;

    cout << "Enter a number: ";
    cin >> x;

    Solution s;

    // Call the reverse function
    int answer = s.reverse(x);

    cout << "Reversed number: " << answer << endl;

    return 0;
}


/*
QUICK REVISION:

% 10  -> get last digit
/ 10  -> remove last digit
* 10  -> shift digits while building reversed number

Main formula:

reversed = reversed * 10 + digit;

For LeetCode:
Submit only the class Solution part.

For VS Code:
Use the complete program including main().
*/