
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    // Calculate maximum height from the left
    vector<int> getLeftMaxArray(vector<int>& height, int& n) {
        vector<int> leftMax(n);

        leftMax[0] = height[0];

        for (int i = 1; i < n; i++) {
            leftMax[i] = max(leftMax[i - 1], height[i]);
        }

        return leftMax;
    }

    // Calculate maximum height from the right
    vector<int> getRightMaxArray(vector<int>& height, int& n) {
        vector<int> rightMax(n);

        rightMax[n - 1] = height[n - 1];

        for (int i = n - 2; i >= 0; i--) {
            rightMax[i] = max(rightMax[i + 1], height[i]);
        }

        return rightMax;
    }

    int trap(vector<int>& height) {
        int n = height.size();

        if (n == 0) return 0;

        vector<int> leftMax = getLeftMaxArray(height, n);
        vector<int> rightMax = getRightMaxArray(height, n);

        int sum = 0;

        // Calculate trapped water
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

    int ans = obj.trap(height);

    cout << "Trapped Rain Water: " << ans << endl;

    return 0;
}

/*
Mathematical Example:

Input:
height = {4, 2, 0, 3, 2, 5}

Left Max:
{4, 4, 4, 4, 4, 5}

Right Max:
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

Output:
Trapped Rain Water: 9

Time Complexity: O(n)
Space Complexity: O(n)
*/
