// HARDERRRRRRR
// DOING BFS ON EVERY NODE BUT IT WOULD GIVE TLE
// 2DFS APPROACH NEEDED (RE-ROOTING OF TREE)

// class Solution {
// public:
//     vector<int> sumOfDistancesInTree(int n, vector<vector<int>>& edges) {
//         vector<int> ans(n, 0);
//         // make adjancy list;
//         vector<vector<int>> adj(n);

//         for (int i = 0; i < n - 1; i++) {
//             adj[edges[i][0]].push_back(edges[i][1]);
//             adj[edges[i][1]].push_back(edges[i][0]);
//         }

//         for (int i = 0; i < n; i++) {
//             vector<int> vis(n, 0);
//             queue<tuple<int, int>> q;
//             int sum = 0;
//             if (!vis[i]) {
//                 q.push({i, 0});
//             }

//             while (!q.empty()) {
//                 auto [node, prevSum] = q.front();
//                 vis[node] = 1;
//                 sum += prevSum;
//                 q.pop();
//                 for (auto it : adj[node]) {
//                     if (!vis[it]) {
//                         q.push({it, prevSum+1});
//                     }
//                 }
//             }

//             ans[i] = sum;
//         }
//         return ans;
//     }
// };

// USING 2DFS( REROOTING TREE )

class Solution {

public:
    void dfs1(int node, int depth, vector<vector<int>>& adj, vector<int>& ans,
              vector<int>& vis, vector<int>& cnt) {
        vis[node] = 1;
        ans[0] += depth;
        for (int it : adj[node]) {
            if (!vis[it]) {
                dfs1(it, depth + 1, adj, ans, vis, cnt);
                cnt[node] += cnt[it]; // must be inside the if
            }
        }
    }

    void dfs2(int node, int& n, vector<vector<int>>& adj, vector<int>& ans,
              vector<int>& vis, vector<int>& cnt) {
        vis[node] = 1;
        for (int it : adj[node]) {
            if (!vis[it]) {
                ans[it] = ans[node] - cnt[it] + (n - cnt[it]);
                dfs2(it, n, adj, ans, vis, cnt);
            }
        }
    }

    vector<int> sumOfDistancesInTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        vector<int> vis(n, 0);
        vector<int> cnt(n, 1);
        vector<int> ans(n, 0);
        // make adjancy list

        for (int i = 0; i < n - 1; i++) {
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }

        dfs1(0, 0, adj, ans, vis, cnt);
        vis.assign(n, 0);
        dfs2(0, n, adj, ans, vis, cnt);
        return ans;
    }
};
