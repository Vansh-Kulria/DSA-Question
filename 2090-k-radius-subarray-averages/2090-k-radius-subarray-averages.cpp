class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> ans(n, -1);

        if (k == 0 ) return nums;
        if(2*k+1 > n) return ans;
        int i = 0;
        int j = 2 * k;
        long long sum = 0;
        for(int l = i; l <= j; l++){
            sum+=nums[l];
        }
        
        for(int h = k; h < n-k; h++){
            ans[h] = sum/(2*k+1);
            sum-=nums[i];
            i++;
            j++;
            if(j < n)
            sum += nums[j];

        }
        return ans;
    }
};