class Solution {
public:

    vector<vector<string>> ans;
    vector<vector<bool>> dp;

    void solve(int idx, string &s, vector<string>& temp) {

        if(idx == s.size()) {
            ans.push_back(temp);
            return;
        }

        for(int i = idx; i < s.size(); i++) {

            if(dp[idx][i]) {

                temp.push_back(s.substr(idx, i-idx+1));

                solve(i+1, s, temp);

                temp.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {

        int n = s.size();

        dp.assign(n, vector<bool>(n, false));

        // Precompute palindromes
        for(int i = n-1; i >= 0; i--) {

            for(int j = i; j < n; j++) {

                if(s[i] == s[j]) {

                    if(j-i <= 1)
                        dp[i][j] = true;

                    else
                        dp[i][j] = dp[i+1][j-1];
                }
            }
        }

        vector<string> temp;

        solve(0, s, temp);

        return ans;
    }
};