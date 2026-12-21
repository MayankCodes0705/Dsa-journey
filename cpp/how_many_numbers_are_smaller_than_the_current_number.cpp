// ======================================
// LeetCode Problem: how many numbers are smaller than the current number
// Language: cpp
// Link: https://leetcode.com/problems/how-many-numbers-are-smaller-than-the-current-number/
// Synced by: LinkCode
// Date: 12/21/2026, 7:43:23 PM
// ======================================



class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> ans;

        for(int i = 0; i < nums.size(); i++) {
            int count = 0;

            for(int j = 0; j < nums.size(); j++) {
                if(nums[j] < nums[i]) {
                    count++;
                }
            }

            ans.push_back(count);
        }

        return ans;
    }
};
