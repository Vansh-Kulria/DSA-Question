class Solution {
public:
    int diameter = 0;
    int height(TreeNode* node) {
        if(node == NULL) return 0;

        int lh = height(node->left);
        int rh = height(node->right);
        
        diameter = max(diameter,lh+rh);
        return max(lh, rh) + 1;
    }

    int diameterOfBinaryTree(TreeNode* root) {

        height(root);
        return diameter;
    }
};