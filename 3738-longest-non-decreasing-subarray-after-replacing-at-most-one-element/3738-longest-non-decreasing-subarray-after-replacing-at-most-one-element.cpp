class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if(n<=2) return n;
        vector<int>pref(n,1);
        vector<int>suff(n,1);

        for(int i=1; i < n;i++){
            int j = n-1-i;
            if(nums[i] >= nums[i-1]){
                pref[i] = pref[i-1]+1;
            }
            
            if(nums[j] <= nums[j+1]){
                suff[j] = suff[j+1]+1;
            }
        }

        int maxi = 0;
         for (int i = 0; i < n; i++) {
            // Case A: change nums[i], extend the run on its left
            if (i > 0) maxi = max(maxi, pref[i-1] + 1);

            // Case B: change nums[i], extend the run on its right
            if (i < n - 1) maxi = max(maxi, suff[i+1] + 1);

            // Case C: glue both sides, only if a value fits in between
            if (i > 0 && i < n - 1 && nums[i-1] <= nums[i+1])
                maxi = max(maxi, pref[i-1] + 1 + suff[i+1]);
        }
        return maxi;
    }
};