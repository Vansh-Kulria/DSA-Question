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
    bool isLeaf(TreeNode* node){
        if(node->left || node->right){
            return false;
        }
        return true;
    }
    int sumOfLeftLeaves(TreeNode* root) {
        int sum = 0;
        if(root == NULL) return 0;
        TreeNode* node = root;
        if(node->left && isLeaf(node->left)){
            sum+=node->left->val;
        }

        sum += sumOfLeftLeaves(node->left);
        sum += sumOfLeftLeaves(node->right);

        return sum;
    }
};