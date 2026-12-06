// ======================================
// LeetCode Problem: contains duplicate
// Language: cpp
// Link: https://leetcode.com/problems/contains-duplicate/
// Synced by: LinkCode
// Date: 12/6/2026, 7:41:06 PM
// ======================================


class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {

        unordered_set<int> s;

        for(int i = 0; i < nums.size(); i++) {

            if(s.find(nums[i]) != s.end()) {
                return true;
            }

            s.insert(nums[i]);
        }

        return false;
    }
};