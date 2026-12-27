
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

/*
Approach Name:
Find Pivot + Swap + Reverse

Step-by-step Approach:

1. Calculate the size of the array and store it in n.

2. Initialize gola_index = -1.

3. Traverse the array from right to left.

4. Find the first element that is smaller than
   the element immediately after it.

   This is the pivot (gola wala element).

5. If gola_index is not -1:
   - Initialize swap_index.
   - Traverse from the right side again.
   - Find the first element greater than the pivot.
   - Swap the pivot and that element.

6. Reverse all elements after the pivot index.

7. If no pivot is found, the array is in descending
   order. Reversing the entire array gives the
   smallest permutation.

8. Return the modified array (the function modifies
   nums directly).

Time Complexity: O(n)
Space Complexity: O(1)
*/

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();

        // Find the pivot element
        int gola_index = -1;

        for (int i = n - 1; i > 0; i--) {
            if (nums[i] > nums[i - 1]) {
                gola_index = i - 1;
                break;
            }
        }

        // Find the next greater element and swap
        if (gola_index != -1) {
            int swap_index = gola_index;

            for (int j = n - 1; j >= gola_index + 1; j--) {
                if (nums[j] > nums[gola_index]) {
                    swap_index = j;
                    break;
                }
            }

            swap(nums[gola_index], nums[swap_index]);
        }

        // Reverse the elements after the pivot
        reverse(nums.begin() + gola_index + 1, nums.end());
    }
};

int main() {
    Solution obj;

    vector<int> nums = {1, 2, 3};

    obj.nextPermutation(nums);

    cout << "Next Permutation: ";

    for (int num : nums) {
        cout << num << " ";
    }

    cout << endl;

    return 0;
}

/*
Mathematical Example:

Input:
{1, 2, 3}

Step 1: Find pivot
2 < 3
gola_index = 1

Step 2: Find the next greater element
3 > 2

Step 3: Swap 2 and 3
{1, 3, 2}

Step 4: Reverse elements after pivot
{1, 3, 2}

Final Output:
{1, 3, 2}
*/
