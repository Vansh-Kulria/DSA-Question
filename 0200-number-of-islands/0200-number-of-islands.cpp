class Solution {
private:
    void dfs(vector<vector<char>>& grid, int row, int col,
             vector<vector<int>>& vis) {
        int n = grid.size();
        int m = grid[0].size();
        if (row < 0 || col < 0 || row >= n || col >= m || grid[row][col] == '0' || vis[row][col] == 1)
            return;
        vis[row][col] = 1;
        int dr[] = {1, -1, 0, 0};
        int dc[] = {0, 0, 1, -1};

        for (int k = 0; k < 4; k++)
            dfs(grid, row + dr[k], col + dc[k], vis);
    }

public:
    int numIslands(vector<vector<char>>& grid) {
        int count = 0;
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> vis(n, vector<int>(m, 0));

        for (int row = 0; row < n; row++) {
            for (int col = 0; col < m; col++) {
                if (vis[row][col] == 0 && grid[row][col] == '1') {
                    count++;
                    dfs(grid, row, col, vis);
                }
            }
        }
        return count;
    }
};