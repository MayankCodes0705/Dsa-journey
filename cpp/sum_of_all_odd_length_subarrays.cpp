// ======================================
// LeetCode Problem: sum of all odd length subarrays
// Language: cpp
// Link: https://leetcode.com/problems/sum-of-all-odd-length-subarrays/
// Synced by: LinkCode
// Date: 12/29/2026, 5:29:48 PM
// ======================================



class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int sum = 0;

        for(int i = 0; i < arr.size(); i++) {
            for(int j = i; j < arr.size(); j += 2) {
                for(int k = i; k <= j; k++) {
                    sum += arr[k];
                }
            }
        }

        return sum;
    }
};
