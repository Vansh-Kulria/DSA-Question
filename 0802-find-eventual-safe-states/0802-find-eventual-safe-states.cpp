class Solution {
public:
    // USING DFS
    // bool dfs(int node, vector<vector<int>>& adj, vector<int>& vis,
    //          vector<int>& pathVis) {
    //     vis[node] = 1;
    //     pathVis[node] = 1;

    //     for (auto adjNode : adj[node]) {
    //         if (!vis[adjNode]) {
    //             if (dfs(adjNode, adj, vis, pathVis) == true) {
    //                 return true;
    //             }
    //         } else if (pathVis[adjNode] == 1) {
    //             return true;
    //         }
    //     }

    //     pathVis[node] = 0;
    //     return false;
    // }
    // vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
    //     int n = graph.size();
    //     vector<int> vis(n, 0);
    //     vector<int> pathVis(n, 0);
    //     vector<int> safeNode;

    //     for (int i = 0; i < n; i++) {
    //         if (!vis[i]) {
    //             dfs(i, graph, vis, pathVis);
    //         }
    //     }
    //     for (int i = 0; i < n; i++) {
    //         if (pathVis[i] == 0)
    //             safeNode.push_back(i);
    //     }
    //     return safeNode;
    // }

    // USING BFS topological sort Kahn algo - outdegree

    //     vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
    //         queue<int> q;
    //         int n = graph.size();
    //         vector<int> outdeg(n, 0);
    //         for (int i = 0; i < n; i++) {
    //             outdeg[i] = graph[i].size();
    //         }

    //         for (int i = 0; i < n; i++) {
    //             if (outdeg[i] == 0) {
    //                 q.push(i);
    //             }
    //         }
    //         vector<int> safeNode;
    //         while (!q.empty()) {
    //             int node = q.front();
    //             q.pop();
    //             safeNode.push_back(node);

    //             for (int i = 0; i < n; i++) {
    // for (auto it : graph[i]) {                 // this is Giving TLE;
    //                     if (it == node) {
    //                         outdeg[i]--;
    //                         if (outdeg[i] == 0) {
    //                             q.push(i);
    //                         }
    //                     }
    //                 }
    //             }
    //         }
    //         sort(safeNode.begin(),safeNode.end());
    //         return safeNode;
    //     }

    // reverse the Graph and ues the same topological sort(bfs) as indegree as
    // before
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        // reverse the adjancy list;
        int n = graph.size();
        vector<vector<int>> adj(n);
        vector<int> indegree(n, 0);
        for (int i = 0; i < n; i++) {
            for (auto it : graph[i]) {
                adj[it].push_back(i);
                indegree[i]++;
            }
        }

        queue<int> q;
        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }
        vector<int> safeNode;
        while (!q.empty()) {
            int node = q.front();
            q.pop();
            safeNode.push_back(node);

            for (auto it : adj[node]) {
                indegree[it]--;
                if (indegree[it] == 0) {
                    q.push(it);
                }
            }
        }
        sort(safeNode.begin(), safeNode.end());
        return safeNode;
    }
};