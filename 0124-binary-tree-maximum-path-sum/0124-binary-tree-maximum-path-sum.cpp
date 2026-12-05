class Solution {
public:

    int MaxSum(TreeNode* node, int &maximum) {

        if(node == NULL) return 0;

        int leftsum = max(0, MaxSum(node->left, maximum));

        int rightsum = max(0, MaxSum(node->right, maximum));

        maximum = max(maximum, leftsum + rightsum + node->val);

        return node->val + max(leftsum, rightsum);
    }

    int maxPathSum(TreeNode* root) {

        int maximum = INT_MIN;

        MaxSum(root, maximum);

        return maximum;
    }
};