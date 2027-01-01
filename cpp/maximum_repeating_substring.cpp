// ======================================
// LeetCode Problem: maximum repeating substring
// Language: cpp
// Link: https://leetcode.com/problems/maximum-repeating-substring/
// Synced by: LinkCode
// Date: 1/1/2027, 7:39:07 PM
// ======================================


class Solution {
public:
    int maxRepeating(string sequence, string word) {
        int count = 0;
        string temp = word;

        while(sequence.find(temp) != string::npos) {
            count++;
            temp += word;
        }

        return count;
    }
};