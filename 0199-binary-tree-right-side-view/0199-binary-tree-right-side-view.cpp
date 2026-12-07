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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans;
        if(root == NULL) return ans;
        map<int,int> mp;
        queue<tuple<TreeNode*,int>>q;
        q.push({root,1});

        while(!q.empty()){
            auto [node,line] = q.front();
            q.pop();

            mp[line] = node->val;
            if(node->left) q.push({node->left,line+1});
            if(node->right) q.push({node->right,line+1});

        }

        for( auto& [line,value] : mp){
            ans.push_back(value);
        }
        return ans;
    }
};