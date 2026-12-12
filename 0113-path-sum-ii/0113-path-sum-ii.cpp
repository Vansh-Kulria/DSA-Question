/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    void solve(TreeNode* node, int targetSum, vector<vector<int>>& ans,
               vector<int>& path) {
        if (node == NULL)
            return;

        path.push_back(node->val);

        if (!node->left && !node->right && targetSum == node->val)
            ans.push_back(path);
        solve(node->left, targetSum - node->val, ans, path);
        solve(node->right, targetSum - node->val, ans, path);

        path.pop_back();
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> ans;
        if (root == NULL)
            return ans;
        vector<int> path;
        solve(root, targetSum, ans, path);

        return ans;
    }
};