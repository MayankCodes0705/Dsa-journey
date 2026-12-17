// ======================================
// LeetCode Problem: subtract the product and sum of digits of an integer
// Language: cpp
// Link: https://leetcode.com/problems/subtract-the-product-and-sum-of-digits-of-an-integer/
// Synced by: LinkCode
// Date: 12/17/2026, 8:42:49 PM
// ======================================



class Solution {
public:
    int subtractProductAndSum(int n) {
        
        int sum = 0;
        int product = 1;

        while (n > 0) {
            int digit = n % 10;

            sum += digit;
            product *= digit;

            n = n / 10;
        }

        return product - sum;
    }
};
