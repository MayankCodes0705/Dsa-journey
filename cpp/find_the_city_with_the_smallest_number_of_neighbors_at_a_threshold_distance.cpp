// ======================================
// LeetCode Problem: find the city with the smallest number of neighbors at a threshold distance
// Language: cpp
// Link: https://leetcode.com/problems/find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/
// Synced by: LinkCode
// Date: 12/7/2026, 8:32:35 PM
// ======================================



class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {

        const int INF = 1e9;

        vector<vector<int>> dist(n, vector<int>(n, INF));

        for(int i = 0; i < n; i++) {
            dist[i][i] = 0;
        }

        for(auto e : edges) {
            int u = e[0];
            int v = e[1];
            int w = e[2];

            dist[u][v] = w;
            dist[v][u] = w;
        }

        for(int via = 0; via < n; via++) {
            for(int i = 0; i < n; i++) {
                for(int j = 0; j < n; j++) {

                    if(dist[i][via] != INF && dist[via][j] != INF) {
                        dist[i][j] = min(dist[i][j],
                                         dist[i][via] + dist[via][j]);
                    }
                }
            }
        }

        int answer = -1;
        int minCount = n;

        for(int i = 0; i < n; i++) {
            int count = 0;

            for(int j = 0; j < n; j++) {
                if(i != j && dist[i][j] <= distanceThreshold) {
                    count++;
                }
            }

            if(count <= minCount) {
                minCount = count;
                answer = i;
            }
        }

        return answer;
    }
};
