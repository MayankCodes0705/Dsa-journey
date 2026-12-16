// ======================================
// LeetCode Problem: unique number of occurrences
// Language: cpp
// Link: https://leetcode.com/problems/unique-number-of-occurrences/
// Synced by: LinkCode
// Date: 12/16/2026, 1:32:13 PM
// ======================================


class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {

        unordered_map<int, int> mp;

        for (int num : arr) {
            mp[num]++;
        }

        unordered_set<int> st;

        for (auto it : mp) {
            st.insert(it.second);
        }

        return mp.size() == st.size();
    }
};