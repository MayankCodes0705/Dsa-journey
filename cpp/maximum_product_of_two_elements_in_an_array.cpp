// ======================================
// LeetCode Problem: maximum product of two elements in an array
// Language: cpp
// Link: https://leetcode.com/problems/maximum-product-of-two-elements-in-an-array/
// Synced by: LinkCode
// Date: 12/24/2026, 9:14:13 PM
// ======================================


class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxi = 0, second = 0;

        for(int x : nums) {
            if(x > maxi) {
                second = maxi;
                maxi = x;
            }
            else if(x > second) {
                second = x;
            }
        }

        return (maxi - 1) * (second - 1);
    }
};