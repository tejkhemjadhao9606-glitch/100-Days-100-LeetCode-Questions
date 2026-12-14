#include <iostream>
#include <set>
using namespace std;

/*
LEETCODE #202 - HAPPY NUMBER

QUESTION:
A happy number is a number that eventually becomes 1
when we repeatedly replace it with the sum of the squares
of its digits.

Example:
19 -> 82 -> 68 -> 100 -> 1

Output:
true

LOGIC:
1. Get the last digit using % 10.
2. Square the digit.
3. Add it to sum.
4. Remove the last digit using / 10.
5. Make sum the new number.
6. If n becomes 1 -> true.
7. If a number repeats -> cycle -> false.
*/

class Solution
{
public:
    bool isHappy(int n)
    {
        set<int> seen;

        while (true)
        {
            if (n == 1)
            {
                return true;
            }

            if (seen.find(n) != seen.end())
            {
                return false;
            }

            seen.insert(n);

            int sum = 0;

            while (n > 0)
            {
                int digit = n % 10;

                sum = sum + digit * digit;

                n = n / 10;
            }

            n = sum;
        }
    }
};

int main()
{
    int n;

    cout << "Enter a number: ";
    cin >> n;

    Solution s;

    if (s.isHappy(n))
    {
        cout << "Happy Number: true" << endl;
    }
    else
    {
        cout << "Happy Number: false" << endl;
    }

    return 0;
}

/*
EXAMPLE:

Enter a number: 19

19 -> 82 -> 68 -> 100 -> 1

Happy Number: true
*/