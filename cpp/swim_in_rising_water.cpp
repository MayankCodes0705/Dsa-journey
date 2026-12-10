// ======================================
// LeetCode Problem: swim in rising water
// Language: cpp
// Link: https://leetcode.com/problems/swim-in-rising-water/
// Synced by: LinkCode
// Date: 12/10/2026, 8:26:20 PM
// ======================================



class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();

        priority_queue<
            pair<int, pair<int,int>>,
            vector<pair<int, pair<int,int>>>,
            greater<pair<int, pair<int,int>>>
        > pq;

        vector<vector<int>> vis(n, vector<int>(n, 0));

        pq.push({grid[0][0], {0, 0}});

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        while (!pq.empty()) {
            auto [time, pos] = pq.top();
            pq.pop();

            int r = pos.first;
            int c = pos.second;

            if (vis[r][c]) continue;
            vis[r][c] = 1;

            if (r == n - 1 && c == n - 1)
                return time;

            for (int i = 0; i < 4; i++) {
                int nr = r + dr[i];
                int nc = c + dc[i];

                if (nr >= 0 && nc >= 0 && nr < n && nc < n && !vis[nr][nc]) {
                    int newTime = max(time, grid[nr][nc]);
                    pq.push({newTime, {nr, nc}});
                }
            }
        }

        return -1;
    }
};
