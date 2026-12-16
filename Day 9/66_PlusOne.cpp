
/*
LeetCode #66: Plus One

QUESTION:
Add one to an integer represented by an array of digits.

INPUT:
digits = {1, 2, 9}

OUTPUT:
{1, 3, 0}

LOGIC:
1. Start from the last digit.
2. If the digit is less than 9, increase it and return.
3. If the digit is 9, change it to 0 and continue left.
4. If all digits are 9, insert 1 at the beginning.
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        for (int i = digits.size() - 1; i >= 0; i--) {
            if (digits[i] < 9) {
                digits[i]++;
                return digits;
            }

            digits[i] = 0;
        }

        digits.insert(digits.begin(), 1);
        return digits;
    }
};

int main() {
    vector<int> digits = {1, 2, 9};

    Solution obj;
    vector<int> result = obj.plusOne(digits);

    cout << "Output: ";
    for (int digit : result) {
        cout << digit << " ";
    }

    cout << endl;
    return 0;
}

/*
OUTPUT:
Output: 1 3 0

TIME COMPLEXITY: O(n)
AUXILIARY SPACE: O(1), excluding vector growth.
*/
