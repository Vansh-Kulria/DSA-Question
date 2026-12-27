class Solution {
public:
    int ladderLength(string beginWord, string endWord,
                     vector<string>& wordList) {
        if (find(wordList.begin(), wordList.end(), beginWord) ==
            wordList.end()) {
            wordList.push_back(beginWord);
        }

        int n = wordList.size();
        int wordL = beginWord.size();
        unordered_map<string, vector<string>> adj;

        for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++) {
                const string& a = wordList[i]; // & avoids copying
                const string& b = wordList[j];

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

        q.push({beginWord, 1});
        vis[beginWord] = true;

        while (!q.empty()) {
            auto [word, count] = q.front();
            q.pop();

            if (word == endWord)
                return count;

            for (auto& next : adj[word]) {
                if (!vis[next]) {
                    vis[next] = true;
                    q.push({next, count + 1});
                }
            }
        }
        return 0;
    }
};