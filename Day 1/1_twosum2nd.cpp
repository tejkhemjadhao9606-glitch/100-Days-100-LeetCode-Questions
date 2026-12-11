
#include <iostream>
#include <vector>
#include <map>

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

    1. Create a map to store numbers and their indexes.

       map<int, int> mp;

       Key   → Number
       Value → Index

    2. Take one number using i.

    3. Find the remaining number needed:

       remaining = target - nums[i]

       Example:
       9 - 2 = 7

    4. Check whether 'remaining' exists in the map.

       mp.find(remaining) != mp.end()

       If found, we have our answer.

    5. Return the INDEXES:

       return {mp[remaining], i};

       mp[remaining] → Previous number's index
       i             → Current number's index

    6. If remaining is not found, store the
       current number and its index:

       mp[nums[i]] = i;


    IMPORTANT:

    nums[i] → Current number
    i       → Current index

    mp[nums[i]] = i;

    Key   → Number
    Value → Index

    Two Sum wants indexes, NOT numbers.

    Approach: Using Map / Hashing
*/

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        map<int, int> mp;

        for (int i = 0; i < nums.size(); i++)
        {
            int remaining = target - nums[i];

            if (mp.find(remaining) != mp.end())
            {
                return {mp[remaining], i};
            }

            mp[nums[i]] = i;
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


    TIME COMPLEXITY:

    O(n log n) using map.

    SPACE COMPLEXITY:

    O(n)
*/
