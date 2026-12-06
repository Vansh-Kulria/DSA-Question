class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;   // city → list of roads going out
        unordered_map<int, int> outDeg, inDeg;

        for(auto &p : pairs){
            adj[p[0]].push_back(p[1]);
            outDeg[p[0]]++;
            inDeg[p[1]]++;
        }

        int start = pairs[0][0];
        for(auto &[city,out] : outDeg){
            if(out-inDeg[city] == 1){
                start = city;
                break;
            }
        }

        vector<int> path;
        stack<int> st;
        st.push(start);

        while(!st.empty()){
            int u = st.top();
            if(!adj[u].empty()){
                int v = adj[u].back();
                adj[u].pop_back();
                st.push(v);
            }
            else{
                path.push_back(u);
                st.pop();
            }
        }

        reverse(path.begin(),path.end());

        vector<vector<int>>ans;
        for(int i = 0 ; i + 1 < path.size(); i++){
            ans.push_back({path[i],path[i+1]});
        }
        return ans;
    }
};