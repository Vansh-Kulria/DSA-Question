/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void solve(TreeNode* root, vector<int>& nums){
        nums.push_back(root->val);
        if(root == NULL) return;
        if(root->right) solve(root->right,nums);
        if(root->left) solve(root->left,nums);
    }
    int kthSmallest(TreeNode* root, int k) {
    vector<int>nums;
        solve(root,nums);
        sort(nums.begin(),nums.end());
    return nums[k-1];
    }
};