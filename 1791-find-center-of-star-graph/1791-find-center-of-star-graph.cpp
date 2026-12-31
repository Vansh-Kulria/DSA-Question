class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int ans = 0;
        if(edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]) return ans = edges[0][0];
        if(edges[0][1] == edges[1][0] || edges[0][1] == edges[1][1]) return ans = edges[0][1];
        return ans;
    }
};