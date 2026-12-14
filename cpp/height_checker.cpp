// ======================================
// LeetCode Problem: height checker
// Language: cpp
// Link: https://leetcode.com/problems/height-checker/
// Synced by: LinkCode
// Date: 12/14/2026, 9:23:44 PM
// ======================================



class Solution {
public:
    int heightChecker(vector<int>& heights) {
        
        vector<int> expected = heights;

        sort(expected.begin(), expected.end());

        int count = 0;

        for(int i = 0; i < heights.size(); i++) {
            
            if(heights[i] != expected[i]) {
                count++;
            }
        }

        return count;
    }
};
