// ======================================
// LeetCode Problem: rank transform of an array
// Language: cpp
// Link: https://leetcode.com/problems/rank-transform-of-an-array/
// Synced by: LinkCode
// Date: 12/20/2026, 8:42:35 PM
// ======================================


class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int> temp = arr;

        sort(temp.begin(), temp.end());

        unordered_map<int, int> mp;

        int rank = 1;

        for (int i = 0; i < temp.size(); i++) {
            if (mp.find(temp[i]) == mp.end()) {
                mp[temp[i]] = rank;
                rank++;
            }
        }

        for (int i = 0; i < arr.size(); i++) {
            arr[i] = mp[arr[i]];
        }

        return arr;
    }
};