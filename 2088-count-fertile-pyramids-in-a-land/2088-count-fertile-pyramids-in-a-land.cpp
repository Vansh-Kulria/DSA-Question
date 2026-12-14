// class Solution {
// public:
//     int count(vector<vector<int>>& g) {
//         int m = g.size(), n = g[0].size();
//         vector<vector<int>> dp(m, vector<int>(n, 0));
//         int total = 0;

//         // base case: last row
//         for (int j = 0; j < n; j++)
//             dp[m - 1][j] = g[m - 1][j];

//         // fill upward
//         for (int i = m - 2; i >= 0; i--) {
//             for (int j = 0; j < n; j++) {
//                 if (g[i][j] == 0) {
//                     dp[i][j] = 0;
//                 } else if (j == 0 || j == n - 1) {
//                     dp[i][j] = 1;
//                 } else {
//                     dp[i][j] = 1 + min({dp[i + 1][j - 1], dp[i + 1][j],
//                                         dp[i + 1][j + 1]});
//                     total += dp[i][j] - 1;
//                 }
//             }
//         }
//         return total;
//     }

//     int countPyramids(vector<vector<int>>& grid) {
//         int total = count(grid);
//         reverse(grid.begin(), grid.end());
//         total += count(grid);
//         return total;
//     }
// };

class Solution {
    int m, n;
    vector<vector<int>> memo;

    int solve(int i, int j, vector<vector<int>>& g) {
        // barren cell → no pyramid at all
        if (g[i][j] == 0)
            return 0;

        // last row or edge column → can't grow, only the cell itself
        if (i == m - 1 || j == 0 || j == n - 1)
            return 1;

        // already computed
        if (memo[i][j] != -1)
            return memo[i][j];

        // tallest = 1 + weakest of the three cells below
        int left = solve(i + 1, j - 1, g);
        int mid = solve(i + 1, j, g);
        int right = solve(i + 1, j + 1, g);

        return memo[i][j] = 1 + min({left, mid, right});
    }

    int count(vector<vector<int>>& g) {
        memo.assign(m, vector<int>(n, -1));
        int total = 0;
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++) {
                int h = solve(i, j, g);
                if (h > 1)
                    total += h - 1; // heights 2..h are valid
            }
        return total;
    }

public:
    int countPyramids(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();

        int total = count(grid);           // upright
        reverse(grid.begin(), grid.end()); // flip upside down
        total += count(grid);              // inverse
        return total;
    }
};