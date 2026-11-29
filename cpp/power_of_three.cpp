// ======================================
// LeetCode Problem: power of three
// Language: cpp
// Link: https://leetcode.com/problems/power-of-three/
// Synced by: LinkCode
// Date: 11/29/2026, 12:41:45 PM
// ======================================



class Solution {
public:
    bool isPowerOfThree(int n) {

        if (n <= 0)
            return false;

        while (n % 3 == 0) {
            n /= 3;
        }

        return n == 1;
    }
};
