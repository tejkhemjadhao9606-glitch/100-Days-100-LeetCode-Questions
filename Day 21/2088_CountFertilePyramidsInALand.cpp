
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

/*
Approach Name:
Dynamic Programming + In-place Modification
+ Reverse Traversal

Step-by-step Approach:

1. Create a function called countInvertedPyramids()
   that receives a copy of the grid.

2. Calculate the number of rows and columns.

3. Traverse the grid starting from row 1 and
   column 1, because we need diagonal neighbors.

4. Check two conditions:
   - Current cell must contain 1.
   - The cell directly above must contain 1.

5. Calculate the maximum possible pyramid height
   using the minimum of the two diagonal cells:

   grid[i][j] = min(grid[i-1][j-1],
                    grid[i-1][j+1]) + 1;

6. Add grid[i][j] - 1 to result.
   This counts the additional pyramid heights
   possible at the current position.

7. Return the result for this orientation.

8. In countPyramids(), first count pyramids
   in the original grid.

9. Reverse the rows of the grid using reverse().
   This allows us to count pyramids in the
   opposite orientation.

10. Call countInvertedPyramids() again and add
    its result to the previous result.

11. Return the total number of pyramids.

Time Complexity: O(rows * cols)
Extra Space Complexity: O(rows * cols)
*/

class Solution {
public:
    int countInvertedPyramids(vector<vector<int>> grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        int result = 0;

        for (int i = 1; i < rows; i++) {
            for (int j = 1; j < cols - 1; j++) {

                if (grid[i][j] && grid[i - 1][j]) {

                    grid[i][j] = min(grid[i - 1][j - 1],
                                     grid[i - 1][j + 1]) + 1;

                    result += grid[i][j] - 1;
                }
            }
        }

        return result;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int result = countInvertedPyramids(grid);

        reverse(begin(grid), end(grid));

        result += countInvertedPyramids(grid);

        return result;
    }
};

int main() {
    Solution obj;

    vector<vector<int>> grid = {
        {0, 1, 1, 0},
        {1, 1, 1, 1}
    };

    int result = obj.countPyramids(grid);

    cout << "Total Pyramids: " << result << endl;

    return 0;
}

/*
Mathematical Example:

Input:

    0 1 1 0
    1 1 1 1

First Traversal:

Count pyramids in the original orientation.

Result = 0

Reverse the rows:

    1 1 1 1
    0 1 1 0

Second Traversal:

At index (1,1):

min(1,1) + 1 = 2
Additional pyramids = 2 - 1 = 1

At index (1,2):

min(1,1) + 1 = 2
Additional pyramids = 2 - 1 = 1

Total:

0 + 1 + 1 = 2

Output = 2
*/
