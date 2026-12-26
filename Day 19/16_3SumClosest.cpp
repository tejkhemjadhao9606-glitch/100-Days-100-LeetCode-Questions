
#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

/*
Approach Name:
Sorting + Two Pointers

Step-by-step Approach:

1. Calculate the size of the array and store it in n.

2. Initialize closestSum with 100000.

3. Sort the array in ascending order.

4. Run a for loop using k to fix the first element.

5. Initialize two pointers:
   - i = k + 1 (next element)
   - j = n - 1 (last element)

6. Run a while loop while i < j.

7. Calculate the sum of three elements:
   nums[k] + nums[i] + nums[j].

8. Check whether the current sum is closer to
   the target than closestSum.
   If yes, update closestSum.

9. If sum is smaller than target:
   Move i forward to increase the sum.

10. Otherwise:
    Move j backward to decrease the sum.

11. Continue until all possible fixed elements
    have been checked.

12. Return closestSum.

Time Complexity: O(n^2)
Space Complexity: O(1) auxiliary space
*/

class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n = nums.size();
        int closestSum = 100000;

        sort(begin(nums), end(nums));

        for (int k = 0; k <= n - 3; k++) {
            int i = k + 1;
            int j = n - 1;

            while (i < j) {
                int sum = nums[k] + nums[i] + nums[j];

                if (abs(target - sum) < abs(target - closestSum)) {
                    closestSum = sum;
                }

                if (sum < target) {
                    i++;
                }
                else {
                    j--;
                }
            }
        }

        return closestSum;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {-1, 2, 1, -4};
    int target = 1;

    int result = obj.threeSumClosest(nums, target);

    cout << "Closest Sum: " << result << endl;

    return 0;
}

/*
Mathematical Example:

Input:
nums = {-1, 2, 1, -4}
target = 1

After Sorting:
{-4, -1, 1, 2}

Possible triplets:

-4 + -1 + 1 = -4
-4 + -1 + 2 = -3
-4 + 1 + 2 = -1
-1 + 1 + 2 = 2

Compare with target = 1:

|-4 - 1| = 5
|-3 - 1| = 4
|-1 - 1| = 2
| 2 - 1| = 1

Closest Sum = 2

Output = 2
*/
