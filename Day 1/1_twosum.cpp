#include <iostream>
#include <vector>

using namespace std;

/*
    LeetCode: Two Sum

    QUESTION:
    Given an array and a target, find two different
    numbers whose sum is equal to the target.

    Return their INDEXES.

    Example:
    nums = [2, 7, 11, 15]
    target = 9

    2 + 7 = 9

    Answer: [0, 1]


    WHAT WE DID:

    1. Take one number using i.

    2. Find the number needed to reach the target:

       needed = target - nums[i]

       Example:
       9 - 2 = 7

    3. Use another loop with j to find 'needed'.

    4. Check:

       nums[j] == needed

       and

       i != j

       i != j means we cannot use the same
       element twice.

    5. Return the INDEXES:

       return {i, j};


    IMPORTANT:

    nums[i] → number
    i       → index

    nums[j] → number
    j       → index

    Two Sum wants indexes, NOT numbers.

    Approach: Brute Force / Nested Loops
*/

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        for (int i = 0; i < nums.size(); i++)
        {
            int needed = target - nums[i];

            for (int j = 0; j < nums.size(); j++)
            {
                if (nums[j] == needed && i != j)
                {
                    return {i, j};
                }
            }
        }

        return {};
    }
};

int main()
{
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    Solution s;

    vector<int> answer = s.twoSum(nums, target);

    cout << "[" << answer[0] << ", " << answer[1] << "]";

    return 0;
}


/*
    OUTPUT:

    [0, 1]
*/