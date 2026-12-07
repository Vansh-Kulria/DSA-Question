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
    void solve(TreeNode* node, string path, vector<string>& ans) {
            if (path.empty())
                path = to_string(node->val);
            else
                path += "->" + to_string(node->val);

            if (!node->left && !node->right) {
                ans.push_back(path);
                return;
            }
            if (node->left)
                solve(node->left, path, ans);
            if (node->right)
                solve(node->right, path, ans);

        
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> ans;
        string path = "";

        if (root == NULL)
            return ans;
        solve(root, path, ans);
        return ans;
    }
};