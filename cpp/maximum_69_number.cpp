// ======================================
// LeetCode Problem: maximum 69 number
// Language: cpp
// Link: https://leetcode.com/problems/maximum-69-number/
// Synced by: LinkCode
// Date: 12/19/2026, 8:48:13 PM
// ======================================



class Solution {
public:
    int maximum69Number (int num) {
        string s = to_string(num);

        for(int i = 0; i < s.length(); i++) {
            if(s[i] == '6') {
                s[i] = '9';
                break;
            }
        }

        return stoi(s);
    }
};
