// ======================================
// LeetCode Problem: is subsequence
// Language: cpp
// Link: https://leetcode.com/problems/is-subsequence/
// Synced by: LinkCode
// Date: 12/8/2026, 9:17:47 PM
// ======================================


class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i = 0, j = 0;

        while (i < s.size() && j < t.size()) {
            if (s[i] == t[j]) {
                i++;
            }
            j++;
        }

        return i == s.size();
    }
};
