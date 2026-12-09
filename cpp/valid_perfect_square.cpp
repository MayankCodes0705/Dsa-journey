// ======================================
// LeetCode Problem: valid perfect square
// Language: cpp
// Link: https://leetcode.com/problems/valid-perfect-square/
// Synced by: LinkCode
// Date: 12/9/2026, 9:15:20 PM
// ======================================


class Solution {
public:
    bool isPerfectSquare(int num) {
        long long low = 1, high = num;

        while (low <= high) {
            long long mid = low + (high - low) / 2;

            long long square = mid * mid;

            if (square == num)
                return true;

            else if (square < num)
                low = mid + 1;

            else
                high = mid - 1;
        }

        return false;
    }
};