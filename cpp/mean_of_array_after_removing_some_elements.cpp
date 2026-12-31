// ======================================
// LeetCode Problem: mean of array after removing some elements
// Language: cpp
// Link: https://leetcode.com/problems/mean-of-array-after-removing-some-elements/
// Synced by: LinkCode
// Date: 12/31/2026, 8:01:43 PM
// ======================================


class Solution {
public:
    double trimMean(vector<int>& arr) {
        sort(arr.begin(), arr.end());

        int n = arr.size();
        int k = n * 5 / 100;

        double sum = 0;

        for(int i = k; i < n-k; i++) {
            sum += arr[i];
        }

        return sum / (n - 2*k);
    }
};