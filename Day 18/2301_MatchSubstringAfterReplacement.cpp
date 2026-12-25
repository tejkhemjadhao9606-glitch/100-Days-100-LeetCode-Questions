
#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>
using namespace std;

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m = s.length();
        int n = sub.length();

        // Store allowed character replacements
        unordered_map<char, unordered_set<char>> mp;

        for (auto &mapping : mappings) {
            char from = mapping[0];
            char to = mapping[1];

            mp[from].insert(to);
        }

        // Check every possible starting position
        for (int i = 0; i <= m - n; i++) {
            bool found = true;

            // Compare characters of sub and s
            for (int j = 0; j < n; j++) {
                char c1 = sub[j];
                char c2 = s[i + j];

                // Check direct match or allowed replacement
                if (c1 != c2 && !mp[c1].count(c2)) {
                    found = false;
                    break;
                }
            }

            if (found) {
                return true;
            }
        }

        return false;
    }
};

int main() {
    Solution obj;

    string s = "fool3e7bar";
    string sub = "leet";

    vector<vector<char>> mappings = {
        {'e', '3'},
        {'t', '7'},
        {'t', '8'}
    };

    bool ans = obj.matchReplacement(s, sub, mappings);

    cout << boolalpha;
    cout << "Match Replacement: " << ans << endl;

    return 0;
}

/*
Mathematical Example:

s = "fool3e7bar"
sub = "leet"

Mappings:
e -> 3
t -> 7
t -> 8

Check substring "l3e7":

sub:         l  e  e  t
s substring: l  3  e  7

Position 0:
l == l       Direct match
e -> 3       Allowed replacement
e == e       Direct match
t -> 7       Allowed replacement

All characters match.

Output:
Match Replacement: true

Time Complexity: O(m * n + k)
Space Complexity: O(k)

m = length of s
n = length of sub
k = number of mappings
*/
