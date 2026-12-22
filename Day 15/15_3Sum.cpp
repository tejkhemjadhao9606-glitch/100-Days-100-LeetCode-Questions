
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> result;

    void twoSum(vector<int>& nums, int target, int i, int j) {
        while (i < j) {

            if (nums[i] + nums[j] > target) {
                j--;
            }
            else if (nums[i] + nums[j] < target) {
                i++;
            }
            else {
                // Skip duplicate elements
                while (i < j && nums[i] == nums[i + 1]) {
                    i++;
                }

                while (i < j && nums[j] == nums[j - 1]) {
                    j--;
                }

                result.push_back({-target, nums[i], nums[j]});

                i++;
                j--;
            }
        }
    }

    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();

        if (n < 3) {
            return {};
        }

        result.clear();

        // Sort the array
        sort(begin(nums), end(nums));

        // Fix the first element
        for (int i = 0; i < n; i++) {

            // Skip duplicate first elements
            if (i > 0 && nums[i] == nums[i - 1]) {
                continue;
            }

            int target = -nums[i];

            // Find the remaining two elements
            twoSum(nums, target, i + 1, n - 1);
        }

        return result;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {-1, 0, 1, 2, -1, -4};

    vector<vector<int>> ans = obj.threeSum(nums);

    cout << "Triplets whose sum is zero:" << endl;

    for (auto triplet : ans) {
        cout << "[";

        for (int x : triplet) {
            cout << x << " ";
        }

        cout << "]" << endl;
    }

    return 0;
}

/*
Mathematical Example:

Input:
nums = {-1, 0, 1, 2, -1, -4}

After sorting:
nums = {-4, -1, -1, 0, 1, 2}

First element = -4
Target = 4
No valid pair found.

Second element = -1
Target = 1

Pair (-1, 2):
-1 + -1 + 2 = 0

Pair (0, 1):
-1 + 0 + 1 = 0

Output:
[-1 -1 2]
[-1 0 1]

Time Complexity: O(n^2)
Space Complexity: O(1) auxiliary space,
excluding output and sorting stack space.
*/
