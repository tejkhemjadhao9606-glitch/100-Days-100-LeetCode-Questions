#include <iostream>
#include <string>
using namespace std;

/*
LEETCODE #191 - NUMBER OF 1 BITS

QUESTION:
Given a binary number, count how many 1 bits it contains.

Example:
Input: 1011
Output: 3

IMPORTANT:
Here we take the binary number as a STRING.
So when you type 1011, it stays as 1011.

We check each character:
1 -> count
0 -> skip
1 -> count
1 -> count

Final count = 3
*/

class Solution
{
public:
    int hammingWeight(string n)
    {
        int count = 0;

        for (int i = 0; i < n.length(); i++)
        {
            if (n[i] == '1')
            {
                count = count + 1;
            }
        }

        return count;
    }
};

int main()
{
    string n;

    cout << "Enter a binary number: ";
    cin >> n;

    Solution s;

    cout << "Number of 1 bits: "
         << s.hammingWeight(n) << endl;

    return 0;
}

/*
EXAMPLE:

Enter a binary number: 1011

Number of 1 bits: 3
*/