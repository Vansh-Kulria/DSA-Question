class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        vector<vector<int>>output;
        sort(arr.begin(),arr.end());
        int diff = INT_MAX;
        int i = 0;
        int j = 1;

        int n = arr.size();
        while(j < n){
            diff = min(abs(arr[j]-arr[i]),diff);
            j++;
            i++;
        }

        for(int i = 1; i < n; i++){
            if(abs(arr[i]-arr[i-1]) == diff){
                output.push_back({arr[i-1],arr[i]});
            }
        }
        return output;
    }
};