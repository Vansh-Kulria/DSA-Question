// USING BFS

// class Solution {
// public:
//     bool bfsCheck(int start,vector<vector<int>>& graph,vector<int>&color){
//         color[start] = 0;
//         queue<int>q;
//         q.push(start);

//         while(!q.empty()){
//             int node = q.front();
//             q.pop();
//             for(auto adjNode : graph[node]){
//                 if(color[adjNode] == -1){
//                     color[adjNode] = !color[node];
//                     q.push(adjNode);
//                 }
//                 else if(color[adjNode] == color[node]){
//                     return false;
//                 }
//             }
//         }
//         return true;
//     }
//     bool isBipartite(vector<vector<int>>& graph) {
//         int n = graph.size();
//         vector<int> color(n,-1);
//         for(int i = 0; i < n; i++){
//             if(color[i]==-1){
//                 if(bfsCheck(i,graph,color) == false){
//                     return false;
//                 }
//             }
//         }
//         return true;
//     }
// };

//  USING DFS

class Solution {
public:
    bool dfs(int node, int col, vector<vector<int>>& graph,
             vector<int>& color) {

        color[node] = col;
        for (auto adjNode : graph[node]) {
            if (color[adjNode] == -1) {
                if (dfs(adjNode, !col, graph, color) == false)
                    return false;
            } else if (color[adjNode] == color[node])
                return false;
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> color(n, -1);
        for (int i = 0; i < n; i++) {
            if (color[i] == -1) {
                if (dfs(i, 0, graph, color) == false)
                    return false;
            }
        }
        return true;
    }
};
