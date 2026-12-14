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
    TreeNode* deleteNode(TreeNode* root, int key) {
        if (root == NULL)
            return NULL;
        if (root->val == key)
            return helper(root);

        TreeNode* dummy = root;
        while (root != NULL) {
            if (root->val > key) {
                if (root->left && root->left->val == key) {
                    root->left = helper(root->left);
                    break;
                } else {
                    root = root->left;
                }
            } else {
                if (root->right && root->right->val == key) {
                    root->right = helper(root->right);
                    break;
                } else {
                    root = root->right;
                }
            }
        }
            return dummy;
    }

    TreeNode* helper(TreeNode* node) {
        if (!node->left) {
            return node->right;
        } else if (!node->right) {
            return node->left;
        }

        TreeNode* RightChild = node->right;
        TreeNode* LastRight = findLastRight(node->left);
        LastRight->right = RightChild;
        return node->left;
    }

    TreeNode* findLastRight(TreeNode* node){
        if(node->right == NULL){
            return node;
        }
           return node = findLastRight(node->right);
        
    }
};