class Solution {
    string a, b;
    int n, m;
    unordered_set<int> seen;   // states already explored (they all failed)

    bool dfs(int i, int j, int diff) {
        if (i == n && j == m) return diff == 0;

        int key = (i * 41 + j) * 20001 + (diff + 10000);
        if (!seen.insert(key).second) return false;

        // Case 1: s1 has a digit run -> try every number prefix
        if (i < n && isdigit(a[i])) {
            int val = 0;
            for (int k = i; k < n && isdigit(a[k]); ++k) {
                val = val * 10 + (a[k] - '0');
                if (dfs(k + 1, j, diff + val)) return true;
            }
            return false;
        }

        // Case 2: s2 has a digit run
        if (j < m && isdigit(b[j])) {
            int val = 0;
            for (int k = j; k < m && isdigit(b[k]); ++k) {
                val = val * 10 + (b[k] - '0');
                if (dfs(i, k + 1, diff - val)) return true;
            }
            return false;
        }

        // Case 3: letters (or one side exhausted)
        if (diff > 0)  return j < m && dfs(i, j + 1, diff - 1); // s1 wildcard eats s2[j]
        if (diff < 0)  return i < n && dfs(i + 1, j, diff + 1); // s2 wildcard eats s1[i]
        return i < n && j < m && a[i] == b[j] && dfs(i + 1, j + 1, 0);
    }

public:
    bool possiblyEquals(string s1, string s2) {
        a = s1; b = s2;
        n = a.size(); m = b.size();
        return dfs(0, 0, 0);
    }
};