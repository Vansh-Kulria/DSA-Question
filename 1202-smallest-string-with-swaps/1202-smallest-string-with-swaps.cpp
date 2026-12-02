class Solution {
public:

    vector<int> parent, rank;

    int find(int x) {
        if(parent[x] != x)
            parent[x] = find(parent[x]);

        return parent[x];
    }

    void Union(int a, int b) {
        int pa = find(a);
        int pb = find(b);

        if(pa == pb)
            return;

        if(rank[pa] < rank[pb]) {
            parent[pa] = pb;
        }
        else if(rank[pa] > rank[pb]) {
            parent[pb] = pa;
        }
        else {
            parent[pb] = pa;
            rank[pa]++;
        }
    }

    string smallestStringWithSwaps(string s,
                                   vector<vector<int>>& pairs) {

        int n = s.size();

        parent.resize(n);
        rank.resize(n, 0);

        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }

        // Step 1: Connect indices
        for(auto &p : pairs) {
            Union(p[0], p[1]);
        }

        // Step 2: Group indices and characters
        unordered_map<int, vector<int>> mp;

        for(int i = 0; i < n; i++) {
            mp[find(i)].push_back(i);
        }

        // Step 3: Sort characters in each component
        for(auto &it : mp) {

            vector<int>& indices = it.second;

            string chars = "";

            for(int idx : indices) {
                chars += s[idx];
            }

            sort(chars.begin(), chars.end());

            sort(indices.begin(), indices.end());

            // Step 4: Put sorted characters back
            for(int i = 0; i < indices.size(); i++) {
                s[indices[i]] = chars[i];
            }
        }

        return s;
    }
};