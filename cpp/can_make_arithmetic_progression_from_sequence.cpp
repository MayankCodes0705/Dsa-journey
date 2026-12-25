// ======================================
// LeetCode Problem: can make arithmetic progression from sequence
// Language: cpp
// Link: https://leetcode.com/problems/can-make-arithmetic-progression-from-sequence/
// Synced by: LinkCode
// Date: 12/25/2026, 6:47:35 PM
// ======================================


class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        sort(arr.begin(), arr.end());

        int diff = arr[1] - arr[0];

        for(int i = 2; i < arr.size(); i++) {
            if(arr[i] - arr[i-1] != diff)
                return false;
        }

        return true;
    }
};