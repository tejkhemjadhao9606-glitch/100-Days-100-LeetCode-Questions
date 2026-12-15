#include <iostream>
using namespace std;

/*
LEETCODE #231 - POWER OF TWO

QUESTION:
Given an integer n, check whether it is a power of 2.

Examples:
8  -> true
16 -> true
12 -> false

LOGIC:
1. A power of 2 can be divided by 2 repeatedly.
2. Use n % 2 == 0 to check if n is divisible by 2.
3. Divide n by 2.
4. If n finally becomes 1, it is a power of 2.
*/

class Solution
{
public:
    bool isPowerOfTwo(int n)
    {
        if (n <= 0)
        {
            return false;
        }

        while (n % 2 == 0)
        {
            n = n / 2;
        }

        return n == 1;
    }
};

int main()
{
    int n;

    cout << "Enter a number: ";
    cin >> n;

    Solution s;

    if (s.isPowerOfTwo(n))
    {
        cout << "Power of Two: true" << endl;
    }
    else
    {
        cout << "Power of Two: false" << endl;
    }

    return 0;
}

/*
EXAMPLE:

Enter a number: 8

8 -> 4 -> 2 -> 1

Power of Two: true


Another example:

Enter a number: 12

12 -> 6 -> 3

Power of Two: false
*/