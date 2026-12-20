class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            int mn = nums[i]; 
            int mx = nums[i];
            for(int j = i; j < n ; j++){
                mx = max(mx,nums[j]);
                mn = min(mn,nums[j]);
                ans+=(mx-mn);
            }
        }
        return ans;
    }
};