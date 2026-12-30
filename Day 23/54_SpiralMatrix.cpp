#include <iostream>
#include <vector>
using namespace std;

/*
Approach: Boundary Traversal + Direction Control

Steps:
1. Initialize four boundaries:
   top = 0
   down = m - 1
   left = 0
   right = n - 1

2. Initialize dir = 0.

3. Traverse according to direction:

   dir = 0: Left to Right
   - Traverse the top row.
   - Increment top.

   dir = 1: Top to Bottom
   - Traverse the right column.
   - Decrement right.

   dir = 2: Right to Left
   - Traverse the bottom row.
   - Decrement down.

   dir = 3: Bottom to Top
   - Traverse the left column.
   - Increment left.

4. Increment dir after every direction.
5. When dir becomes 4, reset it to 0.
6. Continue while top <= down and left <= right.
7. Return the result.

Time Complexity: O(m * n)
Space Complexity: O(1) auxiliary space.
                  O(m * n) for the result.
*/

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        int dir = 0;

        int top   = 0;
        int down  = m - 1;
        int left  = 0;
        int right = n - 1;

        vector<int> result;

        while (top <= down && left <= right) {
            if (dir == 0) {
                for (int i = left; i <= right; i++) {
                    result.push_back(matrix[top][i]);
                }
                top++;
            }

            if (dir == 1) {
                for (int i = top; i <= down; i++) {
                    result.push_back(matrix[i][right]);
                }
                right--;
            }

            if (dir == 2) {
                for (int i = right; i >= left; i--) {
                    result.push_back(matrix[down][i]);
                }
                down--;
            }

            if (dir == 3) {
                for (int i = down; i >= top; i--) {
                    result.push_back(matrix[i][left]);
                }
                left++;
            }

            dir++;
            if (dir == 4) {
                dir = 0;
            }
        }

        return result;
    }
};

int main() {
    Solution obj;

    vector<vector<int>> matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    vector<int> ans = obj.spiralOrder(matrix);

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}

/*
Expected Output:
1 2 3 6 9 8 7 4 5

Mathematical Example:

Original Matrix:

1 2 3
4 5 6
7 8 9

Spiral Traversal:

1 -> 2 -> 3
             |
4 <- 5 <- 6
|
7 -> 8 -> 9

Final Answer:
[1, 2, 3, 6, 9, 8, 7, 4, 5]
*/
