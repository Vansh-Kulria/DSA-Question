// class Solution {
// public:
//     long long solve(int i, int count, vector<long long>& pn,
//                     vector<long long>& pc, vector<vector<long long>>& dp, int k,
//                     int n) {

//         if (i == n)
//             return 0;

//         if (dp[i][count] != -1) {
//             return dp[i][count];
//         }

//         long long ans = LLONG_MAX;

//         for (int j = i; j < n; j++) {

//             long long numSum = pn[j + 1];

//             long long costSum = pc[j + 1] - pc[i];

//             long long current = (numSum + 1LL * k * (count + 1)) * costSum;

//             long long remaining = solve(j + 1, count + 1, pn, pc, dp, k, n);

//             ans = min(ans, current + remaining);
//         }

//         return dp[i][count] = ans;
//     }

//     long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {

//         int n = nums.size();

//         vector<long long> pn(n + 1, 0);
//         vector<long long> pc(n + 1, 0);

//         for (int i = 0; i < n; i++) {
//             pn[i + 1] = pn[i] + nums[i];
//             pc[i + 1] = pc[i] + cost[i];
//         }

//         vector<vector<long long>> dp(n + 1, vector<long long>(n + 1, -1));

//         return solve(0, 0, pn, pc, dp, k, n);
//     }
// };



class Solution {
public:

    long long minimumCost(vector<int>& nums,
                          vector<int>& cost, int k) {

        int n = nums.size();

        vector<long long> pn(n + 1, 0);
        vector<long long> pc(n + 1, 0);

        // Prefix sums

        for(int i = 0; i < n; i++) {

            pn[i + 1] = pn[i] + nums[i];

            pc[i + 1] = pc[i] + cost[i];
        }

        // DP

        vector<long long> dp(n + 1, LLONG_MAX);

        dp[0] = 0;

        for(int i = 1; i <= n; i++) {

            for(int j = 0; j < i; j++) {

                long long current =
                    pn[i] * (pc[i] - pc[j])
                    + 1LL * k * (pc[n] - pc[j]);

                dp[i] = min(dp[i],
                            dp[j] + current);
            }
        }

        return dp[n];
    }
};