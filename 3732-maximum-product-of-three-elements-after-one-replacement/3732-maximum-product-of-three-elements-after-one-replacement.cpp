class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max = 0;
        int second = 0;

        for(int num : nums ){
            if(abs(num) >= max){
                second = max;
                max = abs(num);
            }
            
            else if(abs(num) > second){
                second = abs(num);
            }
        }
        long long ans = 1LL*max*second*10e4;
        return ans;
        }
};