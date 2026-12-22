// ======================================
// LeetCode Problem: find lucky integer in an array
// Language: cpp
// Link: https://leetcode.com/problems/find-lucky-integer-in-an-array/
// Synced by: LinkCode
// Date: 12/22/2026, 8:02:32 PM
// ======================================



class Solution {
public:
    int findLucky(vector<int>& arr) {
        unordered_map<int,int> mp;

        for(int x : arr)
            mp[x]++;

        int ans = -1;

        for(auto it : mp) {
            if(it.first == it.second)
                ans = max(ans, it.first);
        }

        return ans;
    }
};
