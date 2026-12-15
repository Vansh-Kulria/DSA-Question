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
    TreeNode* MakeTree(vector<int>& preorder, int preStart, int preEnd) {
        if (preStart > preEnd)
            return NULL;
        TreeNode* root = new TreeNode(preorder[preStart]);
        int split = preEnd; 
        while (split > preStart && preorder[split] > preorder[preStart])
            split--;

        root->left = MakeTree(preorder, preStart + 1, split);
        root->right = MakeTree(preorder, split + 1, preEnd);
        return root;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        TreeNode* root = MakeTree(preorder, 0, preorder.size() - 1);
        return root;
    }
};