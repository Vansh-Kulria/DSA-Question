class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int K) {
        vector<pair<int,int>> adj[n];
        for (auto &it : flights) {
            adj[it[0]].push_back({it[1], it[2]});
        }

        // {stop, {node, cost}}, smallest cost on top
        queue<pair<int,pair<int,int>>>q;
        q.push({0, {src, 0}});

        vector<int> mincost(n, 1e9);

        while (!q.empty()) {
            auto it = q.front();
            q.pop();
            int stop = it.first;
            int node = it.second.first;
            int cost = it.second.second;

            if(stop > K) continue;

            for (auto &iter : adj[node]) {
                if(cost + iter.second < mincost[iter.first] && stop <= K){
                    mincost[iter.first] = cost + iter.second;
                q.push({stop + 1, {iter.first, iter.second+cost}});
                }
            }
        }
        if(mincost[dst] == 1e9) return -1;
        return mincost[dst];
    }
};