#include <iostream>
using namespace std;

/*
    LEETCODE #9 - PALINDROME NUMBER


    QUESTION:

    Given an integer x, return true if x is a palindrome.

    A palindrome number reads the same from left to right
    and right to left.


    EXAMPLE 1:

    Input:
    x = 121

    Output:
    true

    Explanation:

    121 from left to right = 121
    121 from right to left = 121

    Both are same, so the answer is true.


    EXAMPLE 2:

    Input:
    x = -121

    Output:
    false

    Explanation:

    -121 from left to right = -121
    121- from right to left

    They are not the same, so the answer is false.


    EXAMPLE 3:

    Input:
    x = 10

    Output:
    false

    Explanation:

    10 from left to right = 10
    01 from right to left

    They are not the same, so the answer is false.


    HINTS:

    1. First check if the number is negative.

       If x < 0
       return false


    2. Save the original number.

       original = x

       We need this because x will change
       while reversing the number.


    3. Start reversed with 0.

       reversed = 0


    4. Get the last digit using:

       digit = x % 10


    5. Add the digit to the reversed number:

       reversed = reversed * 10 + digit


    6. Remove the last digit:

       x = x / 10


    7. Repeat these steps while x is not 0.


    8. Finally compare:

       original == reversed

       Same      -> true
       Different -> false


    IMPORTANT CONCEPTS:

    % 10
    Gets the last digit.

    Example:
    121 % 10 = 1


    / 10
    Removes the last digit.

    Example:
    121 / 10 = 12


    BUILDING REVERSED NUMBER:

    x = 121

    First:
    digit = 1
    reversed = 1
    x = 12

    Second:
    digit = 2
    reversed = 12
    x = 1

    Third:
    digit = 1
    reversed = 121
    x = 0


    FINAL:

    original = 121
    reversed = 121

    original == reversed

    Answer = true
*/


class Solution
{
public:

    bool isPalindrome(int x)
    {
        if (x < 0)
        {
            return false;
        }

        int original = x;
        int reversed = 0;

        while (x != 0)
        {
            int digit = x % 10;

            reversed = reversed * 10 + digit;

            x = x / 10;
        }

        return original == reversed;
    }
};


int main()
{
    int x;

    cout << "Enter a number: ";
    cin >> x;

    Solution s;

    bool answer = s.isPalindrome(x);

    cout << "Output: " << boolalpha << answer;

    return 0;
}


/*
    OUTPUT:

    Enter a number: 121
    Output: true


    ANOTHER TEST:

    Enter a number: -121
    Output: false


    QUICK REVISION:

    Negative?
        ↓
      false

    Save original
        ↓
    Get last digit
        ↓
    Build reversed number
        ↓
    Remove last digit
        ↓
    Repeat
        ↓
    Compare original and reversed
        ↓
    true / false


    LEETCODE:

    On LeetCode, submit only the class Solution.

    The #include, using namespace std,
    and main() are only for testing in VS Code.
*/