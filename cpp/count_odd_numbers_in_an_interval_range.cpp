// ======================================
// LeetCode Problem: count odd numbers in an interval range
// Language: cpp
// Link: https://leetcode.com/problems/count-odd-numbers-in-an-interval-range/
// Synced by: LinkCode
// Date: 12/27/2026, 9:28:10 PM
// ======================================



class Solution {
public:
    int countOdds(int low, int high) {
        return (high + 1) / 2 - low / 2;
    }
};
