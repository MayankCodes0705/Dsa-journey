// ======================================
// LeetCode Problem: fibonacci number
// Language: cpp
// Link: https://leetcode.com/problems/fibonacci-number/
// Synced by: LinkCode
// Date: 12/5/2026, 9:26:11 PM
// ======================================



class Solution {
public:
    int fib(int n) {
        if(n <= 1) {
            return n;
        }

        int a = 0;
        int b = 1;

        for(int i = 2; i <= n; i++) {
            int c = a + b;
            a = b;
            b = c;
        }

        return b;
    }
};
