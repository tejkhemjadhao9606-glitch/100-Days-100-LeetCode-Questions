#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

/*
Approach: Transpose + Reverse Rows

Steps:
1. Find the size of the square matrix.
2. Transpose the matrix:
   - Traverse using nested loops.
   - Swap matrix[i][j] with matrix[j][i].
   - Start j from i to avoid swapping twice.
3. Reverse every row of the transposed matrix.
4. The matrix is now rotated 90 degrees clockwise.

Time Complexity: O(n * n)
Space Complexity: O(1)
*/

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = m;

        // Transpose the matrix
        for (int i = 0; i < m; i++) {
            for (int j = i; j < n; j++) {
                swap(matrix[i][j], matrix[j][i]);
            }
        }

        // Reverse each row
        for (int i = 0; i < m; i++) {
            reverse(matrix[i].begin(), matrix[i].end());
        }
    }
};

int main() {
    Solution obj;

    vector<vector<int>> matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    obj.rotate(matrix);

    for (int i = 0; i < matrix.size(); i++) {
        for (int j = 0; j < matrix[i].size(); j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

/*
Expected Output:

7 4 1
8 5 2
9 6 3

Mathematical Example:

Original Matrix:

1 2 3
4 5 6
7 8 9

After Transpose:

1 4 7
2 5 8
3 6 9

After Reversing Each Row:

7 4 1
8 5 2
9 6 3

Result: 90-degree clockwise rotation.
*/
