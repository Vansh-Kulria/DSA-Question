class Solution {
    unordered_map<string, vector<string>> parents;
    vector<vector<string>> ans;
    vector<string> path;

    void dfs(const string& word, const string& beginWord) {
        path.push_back(word);
        if (word == beginWord) {
            ans.push_back(vector<string>(path.rbegin(), path.rend())); // reversed
        } else {
            for (auto& p : parents[word])
                dfs(p, beginWord);
        }
        path.pop_back();   // backtrack
    }

public:
    vector<vector<string>> findLadders(string beginWord, string endWord,
                                       vector<string>& wordList) {
        // 1. Build graph (same as your code)
        if (find(wordList.begin(), wordList.end(), beginWord) == wordList.end())
            wordList.push_back(beginWord);

        int n = wordList.size(), wordL = beginWord.size();
        unordered_map<string, vector<string>> adj;
        for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++) {
                int cnt = 0;
                for (int k = 0; k < wordL; k++)
                    if (wordList[i][k] != wordList[j][k]) cnt++;
                if (cnt == 1) {
                    adj[wordList[i]].push_back(wordList[j]);
                    adj[wordList[j]].push_back(wordList[i]);
                }
            }
        }

        // 2. BFS: store distance and parents
        unordered_map<string, int> dist;
        queue<string> q;
        q.push(beginWord);
        dist[beginWord] = 1;

        while (!q.empty()) {
            string word = q.front();
            q.pop();
            if (word == endWord) break;   // all its parents are already saved

            for (auto& next : adj[word]) {
                if (!dist.count(next)) {
                    dist[next] = dist[word] + 1;
                    parents[next].push_back(word);
                    q.push(next);
                } else if (dist[next] == dist[word] + 1) {
                    parents[next].push_back(word);
                }
            }
        }

        // 3. Walk back from endWord to beginWord
        if (dist.count(endWord)) dfs(endWord, beginWord);
        return ans;
    }
};