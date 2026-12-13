class Solution {
public:
    int solveOne(const string& s, char c, char d) {
        int n = s.size();
        int freq[26] = {0};
        int rightDistinct = 0;
        for (char ch : s) {
            if (ch >= c && ch <= d) {
                if (freq[ch - 'a'] == 0) rightDistinct++;
                freq[ch - 'a']++;
            }
        }

        bool seen[26] = {false};
        int leftDistinct = 0;
        for (int i = 0; i <= n - 2; i++) {
            char ch = s[i];
            if (ch >= c && ch <= d) {
                int k = ch - 'a';
                if (!seen[k]) { seen[k] = true; leftDistinct++; }
                if (--freq[k] == 0) rightDistinct--;
            }
            if (leftDistinct == rightDistinct) return i;
        }
        return -1;
    }

    vector<int> balancedSplits(string s, vector<string>& queries) {
        vector<int> cache(26 * 26, -2);
        vector<int> result;
        result.reserve(queries.size());

        for (const string& q : queries) {
            int key = (q[0] - 'a') * 26 + (q[1] - 'a');
            if (cache[key] == -2) cache[key] = solveOne(s, q[0], q[1]);
            result.push_back(cache[key]);
        }
        return result;
    }
};