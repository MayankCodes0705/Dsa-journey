// ======================================
// LeetCode Problem: plus one
// Language: cpp
// Link: https://leetcode.com/problems/plus-one/
// Synced by: LinkCode
// Date: 12/2/2026, 7:00:39 PM
// ======================================



class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {

        for(int i = digits.size() - 1; i >= 0; i--) {

            if(digits[i] < 9) {
                digits[i]++;
                return digits;
            }

            digits[i] = 0;
        }

        digits.insert(digits.begin(), 1);

        return digits;
    }
};
