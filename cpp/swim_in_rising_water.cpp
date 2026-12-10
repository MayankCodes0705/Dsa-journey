// ======================================
// LeetCode Problem: swim in rising water
// Language: cpp
// Link: https://leetcode.com/problems/swim-in-rising-water/
// Synced by: LinkCode
// Date: 12/10/2026, 8:32:17 PM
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

        vector<vector<int>> dist(n, vector<int>(n, INT_MAX));

        dist[0][0] = grid[0][0];

        pq.push({grid[0][0], {0, 0}});

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        while (!pq.empty()) {

            int time = pq.top().first;
            int r = pq.top().second.first;
            int c = pq.top().second.second;

            pq.pop();

            if (time > dist[r][c])
                continue;

            if (r == n-1 && c == n-1)
                return time;

            for (int i = 0; i < 4; i++) {

                int nr = r + dr[i];
                int nc = c + dc[i];

                if (nr >= 0 && nc >= 0 && nr < n && nc < n) {

                    int newTime = max(time, grid[nr][nc]);

                    if (newTime < dist[nr][nc]) {

                        dist[nr][nc] = newTime;

                        pq.push({newTime, {nr, nc}});
                    }
                }
            }
        }

        return -1;
    }
};
