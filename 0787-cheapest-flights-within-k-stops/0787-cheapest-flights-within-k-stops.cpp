class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int K) {
        vector<pair<int,int>> adj[n];
        for (auto &it : flights) {
            adj[it[0]].push_back({it[1], it[2]});
        }

        // {cost, {node, stops}}, smallest cost on top
        priority_queue<pair<int, pair<int,int>>,
                       vector<pair<int, pair<int,int>>>,
                       greater<pair<int, pair<int,int>>>> pq;
        pq.push({0, {src, 0}});

        vector<int> minStops(n, 1e9);   // stops, not cost

        while (!pq.empty()) {
            auto it = pq.top();
            pq.pop();
            int cost = it.first;
            int node = it.second.first;
            int stops = it.second.second;

            if (node == dst) return cost;

            if (stops > K || stops >= minStops[node]) continue;
            minStops[node] = stops;

            for (auto &iter : adj[node]) {
                pq.push({cost + iter.second, {iter.first, stops + 1}});
            }
        }
        return -1;
    }
};