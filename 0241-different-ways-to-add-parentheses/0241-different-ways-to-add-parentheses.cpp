class Solution {
    unordered_map<string, vector<int>> memo;

public:
    vector<int> diffWaysToCompute(string expr) {
        if (memo.count(expr)) return memo[expr];

        vector<int> res;
        for (int i = 0; i < expr.size(); i++) {
            char c = expr[i];
            if (c == '+' || c == '-' || c == '*') {
                vector<int> left  = diffWaysToCompute(expr.substr(0, i));
                vector<int> right = diffWaysToCompute(expr.substr(i + 1));

                for (int a : left) {
                    for (int b : right) {
                        if (c == '+') res.push_back(a + b);
                        else if (c == '-') res.push_back(a - b);
                        else res.push_back(a * b);
                    }
                }
            }
        }

        if (res.empty()) res.push_back(stoi(expr));

        return memo[expr] = res;
    }
};