// class Solution {
// public:
//     vector<vector<int>> ans;
//     void solve(vector<int>& nums, int index) {
//         // base case
//         if (index >= nums.size()) {
//             ans.push_back(nums);
//             return;
//         }

//         // 1 case m solve krunga baaki recursion
//         for (int j = index; j < nums.size(); j++) {
//             swap(nums[index], nums[j]);
//             solve(nums, index + 1);
//             swap(nums[index], nums[j]);
// ;
//         }
//     }
//     vector<vector<int>> permute(vector<int>& nums) {
//         int index = 0;
//         solve(nums, index);
//         return ans;
//     }
// };



class Solution {
public:
    vector<vector<int>> ans;
    vector<int> cur;       // boxes filled so far

    void solve(vector<int>& nums, vector<bool>& used) {
        if (cur.size() == nums.size()) {   
            ans.push_back(cur);
            return;
        }
        for (int i = 0; i < (int)nums.size(); i++) {
            if (used[i]) continue;         

            used[i] = true;                
            cur.push_back(nums[i]);

            solve(nums, used);            
            cur.pop_back();                
            used[i] = false;
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<bool> used(nums.size(), false);
        solve(nums, used);
        return ans;
    }
};