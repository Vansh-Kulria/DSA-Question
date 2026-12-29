
class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {

        int n = grid.size();

        // Starting or ending cell is blocked
        if (grid[0][0] == 1 || grid[n - 1][n - 1] == 1)
            return -1;

        // 8 directions
        int dx[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
        int dy[8] = {-1, 0, 1, -1, 1, -1, 0, 1};

        queue<pair<pair<int, int>, int>> q;

        vector<vector<bool>> vis(n, vector<bool>(n, false));

        q.push({{0, 0}, 1});
        vis[0][0] = true;

        while (!q.empty()) {

            int x = q.front().first.first;
            int y = q.front().first.second;
            int dist = q.front().second;

            q.pop();

            // Destination reached
            if (x == n - 1 && y == n - 1)
                return dist;

            // Explore 8 directions
            for (int k = 0; k < 8; k++) {

                int nx = x + dx[k];
                int ny = y + dy[k];

                if (nx >= 0 && ny >= 0 && nx < n && ny < n &&
                    grid[nx][ny] == 0 && !vis[nx][ny]) {

                    vis[nx][ny] = true;

                    q.push({{nx, ny}, dist + 1});
                }
            }
        }

        return -1;
    }
};
