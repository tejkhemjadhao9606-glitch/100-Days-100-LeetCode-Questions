
#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

/*
Approach: Hash Map + Diagonal Sorting

Steps:
1. Create an unordered_map<int, vector<int>>.
2. Traverse the entire matrix.
3. Use i - j as the diagonal identifier.
4. Store every diagonal element in mp[i-j].
5. Sort every diagonal vector in ascending order.
6. Traverse the matrix from bottom-right to top-left.
7. Place the largest remaining element using back().
8. Remove that element using pop_back().
9. Return the sorted matrix.

Time Complexity: O(m * n * log(min(m,n)))
Space Complexity: O(m * n)
*/

class Solution {
public:
    vector<vector<int>> diagonalSort(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();

        unordered_map<int, vector<int>> mp;

        // Store diagonal elements
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                mp[i - j].push_back(mat[i][j]);
            }
        }

        // Sort diagonals
        for (auto &it : mp) {
            sort(it.second.begin(), it.second.end());
        }

        // Put sorted elements back
        for (int i = m - 1; i >= 0; i--) {
            for (int j = n - 1; j >= 0; j--) {
                mat[i][j] = mp[i - j].back();
                mp[i - j].pop_back();
            }
        }

        return mat;
    }
};

int main() {
    Solution obj;

    vector<vector<int>> mat = {
        {3, 3, 1, 1},
        {2, 2, 1, 2},
        {1, 1, 1, 2}
    };

    vector<vector<int>> ans = obj.diagonalSort(mat);

    for (auto &row : ans) {
        for (int x : row) {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}

/*
Expected Output:

1 1 1 1
1 2 2 2
1 2 3 3

Mathematical Example:

Diagonal elements are identified using i - j.

For example:

Matrix:
3 3 1 1
2 2 1 2
1 1 1 2

Main diagonal (i-j = 0):
3, 2, 1

After sorting:
1, 2, 3

We store sorted elements in ascending order.
While filling from bottom-right, back() gives the
largest remaining element.

This maintains ascending order from top-left
to bottom-right along every diagonal.
*/
