// class Solution {
//     string a, b;
//     int n, m;
//     unordered_set<int> seen;   // states already explored (they all failed)

//     bool dfs(int i, int j, int diff) {
//         if (i == n && j == m) return diff == 0;

//         int key = (i * 41 + j) * 20001 + (diff + 10000);
//         if (!seen.insert(key).second) return false;

//         // Case 1: s1 has a digit run -> try every number prefix
//         if (i < n && isdigit(a[i])) {
//             int val = 0;
//             for (int k = i; k < n && isdigit(a[k]); ++k) {
//                 val = val * 10 + (a[k] - '0');
//                 if (dfs(k + 1, j, diff + val)) return true;
//             }
//             return false;
//         }

//         // Case 2: s2 has a digit run
//         if (j < m && isdigit(b[j])) {
//             int val = 0;
//             for (int k = j; k < m && isdigit(b[k]); ++k) {
//                 val = val * 10 + (b[k] - '0');
//                 if (dfs(i, k + 1, diff - val)) return true;
//             }
//             return false;
//         }

//         // Case 3: letters (or one side exhausted)
//         if (diff > 0)  return j < m && dfs(i, j + 1, diff - 1); // s1 wildcard eats s2[j]
//         if (diff < 0)  return i < n && dfs(i + 1, j, diff + 1); // s2 wildcard eats s1[i]
//         return i < n && j < m && a[i] == b[j] && dfs(i + 1, j + 1, 0);
//     }

// public:
//     bool possiblyEquals(string s1, string s2) {
//         a = s1; b = s2;
//         n = a.size(); m = b.size();
//         return dfs(0, 0, 0);
//     }
// };


class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        // dp[i][j] = set of reachable diff values
        vector<vector<unordered_set<int>>> dp(n + 1, vector<unordered_set<int>>(m + 1));
        dp[0][0].insert(0);

        for (int i = 0; i <= n; ++i) {
            for (int j = 0; j <= m; ++j) {
                for (int d : dp[i][j]) {

                    // 1) s1 has a digit run: try every number prefix
                    if (i < n && isdigit(s1[i])) {
                        int val = 0;
                        for (int k = i; k < n && isdigit(s1[k]); ++k) {
                            val = val * 10 + (s1[k] - '0');
                            dp[k + 1][j].insert(d + val);
                        }
                    }
                    // 2) s2 has a digit run
                    else if (j < m && isdigit(s2[j])) {
                        int val = 0;
                        for (int k = j; k < m && isdigit(s2[k]); ++k) {
                            val = val * 10 + (s2[k] - '0');
                            dp[i][k + 1].insert(d - val);
                        }
                    }
                    // 3) s1 has pending wildcards -> consume letter s2[j]
                    else if (d > 0) {
                        if (j < m) dp[i][j + 1].insert(d - 1);
                    }
                    // 4) s2 has pending wildcards -> consume letter s1[i]
                    else if (d < 0) {
                        if (i < n) dp[i + 1][j].insert(d + 1);
                    }
                    // 5) balanced -> real letters must match
                    else if (i < n && j < m && s1[i] == s2[j]) {
                        dp[i + 1][j + 1].insert(0);
                    }
                }
            }
        }
        return dp[n][m].count(0);
    }
};