
#include <iostream>
#include <vector>
#include <climits>
#include <cstdlib>
using namespace std;

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        // Calculate total sum
        long long sum = 0;

        for (int i = 0; i < n; i++) {
            sum += nums[i];
        }

        long long LS = 0;
        long long RS = 0;

        long long result = LLONG_MAX;
        int idx = -1;

        for (int i = 0; i < n; i++) {

            // Calculate left and right sums
            LS += nums[i];
            RS = sum - LS;

            int n1 = i + 1;
            int n2 = n - n1;

            // Calculate averages
            long long left_avg = LS / n1;
            long long right_avg = (i == n - 1) ? 0 : RS / n2;

            // Calculate absolute difference
            long long diff = abs(left_avg - right_avg);

            // Update minimum difference and index
            if (diff < result) {
                result = diff;
                idx = i;
            }
        }

        return idx;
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

nums = {2, 5, 3, 9, 5, 3}

Total sum = 27

At index 0:
Left average = 2 / 1 = 2
Right average = 25 / 5 = 5
Difference = |2 - 5| = 3

At index 1:
Left average = 7 / 2 = 3
Right average = 20 / 4 = 5
Difference = |3 - 5| = 2

At index 2:
Left average = 10 / 3 = 3
Right average = 17 / 3 = 5
Difference = |3 - 5| = 2

At index 3:
Left average = 19 / 4 = 4
Right average = 8 / 2 = 4
Difference = |4 - 4| = 0

Minimum difference = 0
Answer = 3

Output:
Minimum Average Difference Index: 3

Time Complexity: O(n)
Space Complexity: O(1)
*/
