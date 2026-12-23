// ======================================
// LeetCode Problem: consecutive characters
// Language: cpp
// Link: https://leetcode.com/problems/consecutive-characters/
// Synced by: LinkCode
// Date: 12/23/2026, 8:53:08 PM
// ======================================



class Solution {
public:
    int maxPower(string s) {
        int count = 1, ans = 1;

        for(int i = 1; i < s.size(); i++) {
            if(s[i] == s[i-1]) {
                count++;
            }
            else {
                count = 1;
            }

            ans = max(ans, count);
        }

        return ans;
    }
};
