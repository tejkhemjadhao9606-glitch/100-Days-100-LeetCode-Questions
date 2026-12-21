#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

/*
Approach: Two Pointers

Steps:
1. Initialize i = 0 and j = n - 1.
2. Calculate width = j - i.
3. Find the minimum height between height[i] and height[j].
4. Calculate area = width * minimum height.
5. Update maxWater if the current area is greater.
6. If the left height is greater than the right height,
   decrease j.
7. Otherwise, increase i.
8. Repeat until i becomes equal to or greater than j.

Time Complexity: O(n)
Space Complexity: O(1)
*/

class Solution
{
public:
    int maxArea(vector<int> &height)
    {
        int n = height.size();
        int i = 0, j = n - 1;

        int maxWater = 0;
        while (i < j)
        {
            int w = j - i;
            int h = min(height[i], height[j]);
            int area = w * h;
            maxWater = max(maxWater, area);
            if (height[i] > height[j])
            {
                j--;
            }
            else
            {
                i++;
            }
        }
        return maxWater;
    }
};

int main()
{
    Solution obj;

    vector<int> height = {1, 8, 6, 2, 5, 4, 8, 3, 7};

    cout << "Maximum Water: " << obj.maxArea(height);

    return 0;
}

/*
Expected Output:
Maximum Water: 49

Mathematical Example:

height = {1,8,6,2,5,4,8,3,7}

Choose:
Left height = 8 (index 1)
Right height = 7 (index 8)

Width = 8 - 1 = 7
Height = min(8,7) = 7

Area = Width * Height
     = 7 * 7
     = 49
*/
