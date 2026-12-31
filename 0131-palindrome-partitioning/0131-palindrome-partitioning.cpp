class Solution {
public:
    bool isPalindrom(string& s, int i, int j) {
        while (i <= j) {
            if (s[i] != s[j])
                return false;
            i++;
            j--;
        }
        return true;
    }

    void solve(string& s, int idx, vector<vector<string>>& ans,
               vector<string>& temp) {
        // base case;
        if (idx == s.size()) {
            ans.push_back(temp);
            return;
        }

        for (int i = idx; i < s.size(); i++) {
            if (isPalindrom(s, idx, i)) {
                temp.push_back(s.substr(idx, i - idx + 1));
                solve(s, i + 1, ans, temp);
                temp.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;
        vector<string> temp;

        solve(s, 0, ans, temp);
        return ans;
    }
};