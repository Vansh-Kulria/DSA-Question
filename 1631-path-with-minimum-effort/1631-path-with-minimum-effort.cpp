class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {

        int n = heights.size();
        int m = heights[0].size();

        vector<vector<int>> dist(n, vector<int>(m, INT_MAX));

        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>>
            pq;

        dist[0][0] = 0;
        pq.push({0, 0, 0});

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        while (!pq.empty()) {
            auto it = pq.top();
            pq.pop();

            int effort = it[0];
            int r = it[1];
            int c = it[2];
            
            if (r == n - 1 && c == m - 1)
                return effort; // in priority queue it would be the minimum
            
            if(effort > dist[r][c]) continue;

            for (int i = 0; i < 4; i++) {
                int nrow = r + dr[i];
                int ncol = c + dc[i];

                if (nrow < n && nrow >= 0 && ncol < m && ncol >= 0) {
                    int newEffort =
                        max(effort, abs(heights[nrow][ncol] - heights[r][c]));
                    if (newEffort < dist[nrow][ncol]) {
                        dist[nrow][ncol] = newEffort;

                        pq.push({newEffort, nrow, ncol});
                    }
                }
            }
        }
        return dist[n - 1][m - 1];
    }
};