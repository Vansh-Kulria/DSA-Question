
class Solution {
public:
    vector<long long> dp;
    vector<int> pre;
    vector<int> score;

    long long solve(int mask, int n) {

        // All nodes have been selected
        if (mask == (1 << n) - 1)
            return 0;

        // Already calculated
        if (dp[mask] != LLONG_MIN)
            return dp[mask];

        int position = __builtin_popcount((unsigned int)mask) + 1;

        long long ans = LLONG_MIN;

        for (int i = 0; i < n; i++) {

            // If node i is already visited, skip it
            if (mask & (1 << i))
                continue;

            // Check whether all prerequisites are visited
            if ((mask & pre[i]) != pre[i])
                continue;

            // Select node i
            int newMask = mask | (1 << i);

            long long profit = 1LL * score[i] * position
                             + solve(newMask, n);

            ans = max(ans, profit);
        }

        return dp[mask] = ans;
    }

    long long maxProfit(int n, vector<vector<int>>& edges,
                        vector<int>& score) {

        this->score = score;

        pre.assign(n, 0);

        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];

            pre[v] |= (1 << u);
        }

        dp.assign(1 << n, LLONG_MIN);

        return solve(0, n);
    }
};
