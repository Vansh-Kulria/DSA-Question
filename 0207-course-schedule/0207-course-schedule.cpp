// class Solution {
// public:
//     // USING DFS
//     bool dfs(int node, vector<vector<int>>& adj, vector<bool>& vis,
//              vector<bool>& pathVis) {
//         vis[node] = 1;
//         pathVis[node] = 1;

//         for (auto adjNode : adj[node]) {
//             if (!vis[adjNode]) {
//                 if (dfs(adjNode, adj, vis, pathVis) == true) {
//                     return true;
//                 }
//             } else if (pathVis[adjNode] == 1) {
//                 return true;
//             }
//         }
//         pathVis[node] = 0;
//         return false;
//     }
//     bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
//         // if cycle in directed graph return false;
//         // otherwise true;
//         vector<bool> vis(numCourses, 0);
//         vector<bool> pathVis(numCourses, 0);
//         vector<vector<int>> adj(numCourses);
//         for (int i = 0; i < prerequisites.size(); i++) {
//             adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
//         }
//         for (int i = 0; i < numCourses; i++) {
//             if (!vis[i]) {
//                 if (dfs(i, adj, vis, pathVis) == true)
//                     return false;
//             }
//         }
//         return true;
//     }
// };

// USING TOPOSORT;

class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int>indegree(numCourses,0);
        for (int i = 0; i < prerequisites.size(); i++) {
            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
            indegree[prerequisites[i][0]]++;
        }

        queue<int>q;
        for(int i = 0; i < numCourses; i++){
            if(indegree[i] == 0) q.push(i);
        }
        int cnt = 0;
        while(!q.empty()){
            int node = q.front();
            cnt++;
            q.pop();
            for(auto it : adj[node]){
                indegree[it]--;
                if(indegree[it] == 0) q.push(it);
            }
        }
        if(cnt == numCourses) return true;
        return false;

    }
};