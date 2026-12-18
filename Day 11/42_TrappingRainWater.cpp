#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

/*
Approach Name:
Prefix Maximum and Suffix Maximum Arrays

Step-by-step Approach:

1. Calculate the size of the height array and store
   it in n.

2. Create a leftMax array:
   - Store the first height in leftMax[0].
   - Traverse from left to right.
   - Store the maximum height seen so far at each index.

3. Create a rightMax array:
   - Store the last height in rightMax[n-1].
   - Traverse from right to left.
   - Store the maximum height seen so far at each index.

4. Traverse the original height array.

5. At every index, calculate the water level:
   min(leftMax[i], rightMax[i]) - height[i]

6. Add the calculated water to sum.

7. Return the total trapped water.

Time Complexity: O(n)
Space Complexity: O(n)
*/

// Function to calculate maximum height from the left
vector<int> getLeftMaxArray(vector<int>& height, int& n) {
    vector<int> leftMax(n);

    leftMax[0] = height[0];

    for (int i = 1; i < n; i++) {
        leftMax[i] = max(leftMax[i - 1], height[i]);
    }

    return leftMax;
}

// Function to calculate maximum height from the right
vector<int> getRightMaxArray(vector<int>& height, int& n) {
    vector<int> rightMax(n);

    rightMax[n - 1] = height[n - 1];

    for (int i = n - 2; i >= 0; i--) {
        rightMax[i] = max(rightMax[i + 1], height[i]);
    }

    return rightMax;
}

class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();

        if (n == 0) return 0;

        vector<int> leftMax = getLeftMaxArray(height, n);
        vector<int> rightMax = getRightMaxArray(height, n);

        int sum = 0;

        for (int i = 0; i < n; i++) {
            int h = min(leftMax[i], rightMax[i]) - height[i];

            sum += h;
        }

        return sum;
    }
};

int main() {
    Solution obj;

    vector<int> height = {4, 2, 0, 3, 2, 5};

    int result = obj.trap(height);

    cout << "Trapped Rain Water: " << result << endl;

    return 0;
}

/*
Mathematical Example:

Input:
height = {4, 2, 0, 3, 2, 5}

Left Maximum:
{4, 4, 4, 4, 4, 5}

Right Maximum:
{5, 5, 5, 5, 5, 5}

Water at each index:

Index 0: min(4,5) - 4 = 0
Index 1: min(4,5) - 2 = 2
Index 2: min(4,5) - 0 = 4
Index 3: min(4,5) - 3 = 1
Index 4: min(4,5) - 2 = 2
Index 5: min(5,5) - 5 = 0

Total Water:
0 + 2 + 4 + 1 + 2 + 0 = 9

Output = 9
*/
