// ======================================
// LeetCode Problem: jewels and stones
// Language: cpp
// Link: https://leetcode.com/problems/jewels-and-stones/
// Synced by: LinkCode
// Date: 12/11/2026, 7:23:29 PM
// ======================================



class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {

        unordered_set<char> st;
        for (char ch : jewels) {
            st.insert(ch);
        }

        int count = 0;

        for (char ch : stones) {

            if (st.find(ch) != st.end()) {
                count++;
            }
        }

        return count;
    }
};
