// ======================================
// LeetCode Problem: special array with x elements greater than or equal x
// Language: cpp
// Link: https://leetcode.com/problems/special-array-with-x-elements-greater-than-or-equal-x/
// Synced by: LinkCode
// Date: 12/30/2026, 9:22:08 PM
// ======================================



class Solution {
public:
    int specialArray(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int n = nums.size();

        for (int x = 0; x <= n; x++) {
            int cnt = 0;

            for (int i = 0; i < n; i++) {
                if (nums[i] >= x) {
                    cnt++;
                }
            }

            if (cnt == x) return x;
        }

        return -1;
    }
};

