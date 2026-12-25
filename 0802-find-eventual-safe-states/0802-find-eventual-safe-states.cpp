class Solution {
public:
    // USING DFS
    bool dfs(int node, vector<vector<int>>& adj, vector<int>& vis,
             vector<int>& pathVis,vector<int> &check) {
        vis[node] = 1;
        pathVis[node] = 1;

        for (auto adjNode : adj[node]) {
            if (!vis[adjNode]) {
                if (dfs(adjNode, adj, vis, pathVis, check) == true) {
                    return true;
                }
            } else if (pathVis[adjNode] == 1) {
                return true;
            }
        }
        check[node] = 1;
        pathVis[node] = 0;
        return false;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> vis(n, 0);
        vector<int> pathVis(n, 0);
        vector<int> safeNode;
        vector<int>check(n,0);
        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                dfs(i, graph, vis, pathVis,check);
            }
        }
        for (int i = 0; i < n; i++) {
            if (check[i] == 1)
                safeNode.push_back(i);
        }
        return safeNode;
    }
};