class Solution {
public:
    long long splitArray(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pref(n);
        vector<bool> inc(n, false);
        vector<bool> dec(n, false);
        pref[0] = nums[0];
        inc[0] = true;
        for (int i = 1; i < n; i++) {
            pref[i] = pref[i - 1] + nums[i];
            if (nums[i] > nums[i - 1] && inc[i - 1])
                inc[i] = true;
        }
        dec[n - 1] = true;
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] > nums[i + 1] && dec[i + 1])
                dec[i] = true;
        }

        long long total = pref[n - 1];
        long long ans = LLONG_MAX;

        for (int i = 0; i < n - 1; i++) {

            if (inc[i] && dec[i + 1]) {

                long long left = pref[i];
                long long right = total - left;

                ans = min(ans, abs(left - right));
            }
        }

        return ans == LLONG_MAX ? -1 : ans;
    }
};