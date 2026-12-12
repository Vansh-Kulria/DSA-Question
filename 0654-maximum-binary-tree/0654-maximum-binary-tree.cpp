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
    TreeNode* solve(vector<int>& nums, int numsStart, int numsEnd) {
    if (numsStart >= numsEnd) return NULL;

    int maxIdx = numsStart;
    for (int i = numsStart; i < numsEnd; i++)
        if (nums[i] > nums[maxIdx]) maxIdx = i;

    TreeNode* node = new TreeNode(nums[maxIdx]);
    node->left  = solve(nums, numsStart, maxIdx);      // [start, maxIdx)
    node->right = solve(nums, maxIdx + 1, numsEnd);    // [maxIdx+1, end)
    return node;
}
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        return solve(nums,0,nums.size());
    }
};