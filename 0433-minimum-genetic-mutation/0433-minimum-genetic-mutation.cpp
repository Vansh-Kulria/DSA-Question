
class Solution {
public:
    int minMutation(string startGene, string endGene, vector<string>& bank) {

        bank.push_back(startGene);

        int n = bank.size();
        int wordL = startGene.size();
        unordered_map<string, vector<string>> adj;

        for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++) {
                const string& a = bank[i]; // & avoids copying
                const string& b = bank[j];

                int cnt = 0;
                for (int k = 0; k < wordL; k++) {
                    if (a[k] != b[k])
                        cnt++;
                }
                if (cnt == 1) {
                    adj[a].push_back(b);
                    adj[b].push_back(a);
                }
            }
        }

        unordered_map<string, bool> vis;
        queue<pair<string, int>> q;

        q.push({startGene, 0});
        vis[startGene] = true;

        while (!q.empty()) {
            auto [word, count] = q.front();
            q.pop();

            if (word == endGene)
                return count;

            for (auto& next : adj[word]) {
                if (!vis[next]) {
                    vis[next] = true;
                    q.push({next, count + 1});
                }
            }
        }
        return -1;
    }
};