#include <iostream>
#include <cstdint>
using namespace std;

/*
LEETCODE #191 - NUMBER OF 1 BITS

QUESTION:
Given a binary number, count how many 1 bits it contains.

Example:
Input:
1011

Output:
3


IMPORTANT LOGIC:

n % 2 -> checks the last binary bit

n / 2 -> removes the last binary bit

count -> stores how many 1 bits we found


STEP-BY-STEP CALCULATION:

n = 1011

1011 % 2 = 1
count = 1

1011 / 2 = 101


101 % 2 = 1
count = 2

101 / 2 = 10


10 % 2 = 0
count = 2

10 / 2 = 1


1 % 2 = 1
count = 3

1 / 2 = 0


Now n = 0, so the loop stops.

Final count = 3
*/

class Solution
{
public:
    int hammingWeight(uint32_t n)
    {
        int count = 0;

        while (n != 0)
        {
            int bit = n % 2;

            if (bit == 1)
            {
                count = count + 1;
            }

            n = n / 2;
        }

        return count;
    }
};

int main()
{
    uint32_t n;

    cout << "Enter a binary number: ";
    cin >> n;

    Solution s;

    cout << "Number of 1 bits: " << s.hammingWeight(n) << endl;

    return 0;
}