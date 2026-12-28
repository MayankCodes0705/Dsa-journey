// ======================================
// LeetCode Problem: three consecutive odds
// Language: cpp
// Link: https://leetcode.com/problems/three-consecutive-odds/
// Synced by: LinkCode
// Date: 12/28/2026, 7:14:13 PM
// ======================================



class Solution {
public:
    bool threeConsecutiveOdds(vector<int>& arr) {
        for(int i = 0; i + 2 < arr.size(); i++) {
            if(arr[i] % 2 != 0 &&
               arr[i+1] % 2 != 0 &&
               arr[i+2] % 2 != 0) {
                return true;
            }
        }
        return false;
    }
};
