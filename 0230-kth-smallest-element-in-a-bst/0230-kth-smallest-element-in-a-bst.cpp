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
// class Solution {
// public:
//     void solve(TreeNode* root, vector<int>& nums){
//         if(root == NULL) return;
//         nums.push_back(root->val);
//         if(root->right) solve(root->right,nums);
//         if(root->left) solve(root->left,nums);
//     }
//     int kthSmallest(TreeNode* root, int k) {
//     vector<int>nums;
//         solve(root,nums);
//         sort(nums.begin(),nums.end());
//     return nums[k-1];
//     }
// };


// do preorder and store count and when count == K return node val ;
class Solution {
    int count = 0;
    int ans = -1;

    void inorder(TreeNode* root, int k) {
        if (root == NULL || count >= k) return;   // stop early once found

        inorder(root->left, k);                   // 1. smaller values first

        if (count >= k) return;                   // answer found in left subtree
        count++;                                  // 2. visit this node
        if (count == k) {
            ans = root->val;
            return;
        }

        inorder(root->right, k);                  // 3. larger values after
    }

public:
    int kthSmallest(TreeNode* root, int k) {
        inorder(root, k);
        return ans;
    }
};