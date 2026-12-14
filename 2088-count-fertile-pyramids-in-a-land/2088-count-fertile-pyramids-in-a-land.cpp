class Solution {
public:
    int count(vector<vector<int>>& g) {
        int m = g.size(), n = g[0].size();
        vector<vector<int>> dp(m, vector<int>(n, 0));
        int total = 0;

        // base case: last row
        for (int j = 0; j < n; j++)
            dp[m - 1][j] = g[m - 1][j];

        // fill upward
        for (int i = m - 2; i >= 0; i--) {
            for (int j = 0; j < n; j++) {
                if (g[i][j] == 0) {
                    dp[i][j] = 0;
                } else if (j == 0 || j == n - 1) {
                    dp[i][j] = 1;
                } else {
                    dp[i][j] = 1 + min({dp[i + 1][j - 1], dp[i + 1][j],
                                        dp[i + 1][j + 1]});
                    total += dp[i][j] - 1;
                }
            }
        }
        return total;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int total = count(grid);
        reverse(grid.begin(), grid.end());
        total += count(grid);
        return total;
    }
};