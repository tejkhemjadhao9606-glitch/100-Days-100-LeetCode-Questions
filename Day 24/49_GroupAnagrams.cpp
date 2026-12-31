#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>
using namespace std;

/*
Approach: Sorting + Hash Map

Steps:
1. Create an unordered_map:
   - Key   = Sorted string.
   - Value = Group of original anagrams.

2. Traverse every string in the input vector.
3. Copy the current string into temp.
4. Sort temp alphabetically.
5. Use the sorted string as the map key.
6. Push the original string into mp[temp].
7. Traverse the map.
8. Push every group's vector into result.
9. Return result.

Time Complexity: O(n * k log k)
Space Complexity: O(n * k)

n = Number of strings.
k = Maximum length of a string.
*/

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        vector<vector<string>> result;
        unordered_map<string, vector<string>> mp;

        for (int i = 0; i < n; i++) {
            string temp = strs[i];

            sort(begin(temp), end(temp));

            mp[temp].push_back(strs[i]);
        }

        for (auto it : mp) {
            result.push_back(it.second);
        }

        return result;
    }
};

int main() {
    Solution obj;

    vector<string> strs = {
        "eat", "tea", "tan", "ate", "nat", "bat"
    };

    vector<vector<string>> ans = obj.groupAnagrams(strs);

    for (auto &group : ans) {
        cout << "[ ";
        for (string s : group) {
            cout << s << " ";
        }
        cout << "]" << endl;
    }

    return 0;
}

/*
Expected Output (group order may vary):

[ bat ]
[ eat tea ate ]
[ tan nat ]

Mathematical Example:

Original strings:
"eat", "tea", "tan", "ate", "nat", "bat"

After sorting:

"eat" -> "aet"
"tea" -> "aet"
"tan" -> "ant"
"ate" -> "aet"
"nat" -> "ant"
"bat" -> "abt"

Hash Map:

"aet" -> ["eat", "tea", "ate"]
"ant" -> ["tan", "nat"]
"abt" -> ["bat"]

Final Answer:
[["eat","tea","ate"], ["tan","nat"], ["bat"]]
*/
