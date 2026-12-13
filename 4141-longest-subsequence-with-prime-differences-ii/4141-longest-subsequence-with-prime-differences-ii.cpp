class Solution {
public:
    void sieve(vector<bool>& prime, int D) {
        prime[0] = prime[1] = false;
        for (long long i = 2; i * i <= D; i++) {
            if (prime[i]) {
                for (long long j = i * i; j <= D; j += i) {
                    prime[j] = false;
                }
            }
        }
    }

    int longestGoodSubsequence(vector<int>& nums) {
        int mx = *max_element(nums.begin(), nums.end());
        int mn = *min_element(nums.begin(), nums.end());
        int D = mx - mn;                    // biggest difference possible

        vector<bool> prime(D + 2, true);    // +2 so prime[1] exists even when D = 0
        sieve(prime, D);

        int n = nums.size();
        vector<int> dp(n, 1);
        int ans = 1;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < i; j++) {
                if (prime[abs(nums[i] - nums[j])]) {
                    dp[i] = max(dp[i], dp[j] + 1);
                }
            }
            ans = max(ans, dp[i]);
        }
        return ans;
    }
};