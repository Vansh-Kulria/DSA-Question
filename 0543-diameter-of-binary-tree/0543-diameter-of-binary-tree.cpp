class Solution {
public:

    int height(TreeNode* node) {
        if(node == NULL) return 0;

        int lh = height(node->left);
        int rh = height(node->right);

        return max(lh, rh) + 1;
    }

    void diameter(TreeNode* node, int &d) {

        if(node == NULL) return;

        int ln = height(node->left);
        int rn = height(node->right);

        d = max(d, ln + rn);

        diameter(node->left, d);
        diameter(node->right, d);
    }

    int diameterOfBinaryTree(TreeNode* root) {

        int d = 0;

        diameter(root, d);

        return d;
    }
};