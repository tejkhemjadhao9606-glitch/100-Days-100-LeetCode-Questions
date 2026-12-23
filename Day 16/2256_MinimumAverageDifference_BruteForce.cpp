
#include <iostream>
#include <vector>
#include <climits>
#include <cstdlib>
using namespace std;

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long totalSum = 0;

        // Step 1: Calculate total sum
        for (int i = 0; i < n; i++) {
            totalSum += nums[i];
        }

        long long leftSum = 0;
        long long minDiff = LLONG_MAX;
        int answer = 0;

        // Step 2: Traverse every index
        for (int i = 0; i < n; i++) {

            // Calculate left sum
            leftSum += nums[i];

            // Calculate left average
            long long leftAvg = leftSum / (i + 1);

            // Calculate right sum
            long long rightSum = totalSum - leftSum;

            // Calculate right count
            int rightCount = n - (i + 1);

            // Calculate right average
            long long rightAvg = 0;

            if (rightCount > 0) {
                rightAvg = rightSum / rightCount;
            }

            // Calculate absolute difference
            long long diff = abs(leftAvg - rightAvg);

            // Find minimum difference
            if (diff < minDiff) {
                minDiff = diff;
                answer = i;
            }
        }

        return answer;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {2, 5, 3, 9, 5, 3};

    int ans = obj.minimumAverageDifference(nums);

    cout << "Minimum Average Difference Index: " << ans << endl;

    return 0;
}

/*
Mathematical Example:

Input:
nums = {2, 5, 3, 9, 5, 3}

Total Sum = 27

At index 0:
Left Average = 2 / 1 = 2
Right Average = 25 / 5 = 5
Difference = 3

At index 1:
Left Average = 7 / 2 = 3
Right Average = 20 / 4 = 5
Difference = 2

At index 2:
Left Average = 10 / 3 = 3
Right Average = 17 / 3 = 5
Difference = 2

At index 3:
Left Average = 19 / 4 = 4
Right Average = 8 / 2 = 4
Difference = 0

Minimum Difference = 0
Answer = 3

Output:
Minimum Average Difference Index: 3

Time Complexity: O(n)
Space Complexity: O(1)
*/
