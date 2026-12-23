class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int count = 0;
        for(int i = 0; i < n; i++){
            if(nums[i] == 0){
                if(i+3 > n) return -1;
                count++;
                for(int k = i; k < i+3;k++){
                    nums[k] = 1-nums[k];
                }
            }
        }
        return count;
    }
};