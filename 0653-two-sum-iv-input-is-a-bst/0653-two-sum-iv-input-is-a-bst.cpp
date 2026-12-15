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
//     unordered_set<int> seen;
// public:
//     bool findTarget(TreeNode* root, int k) {
//         if (!root) return false;
//         if (seen.count(k - root->val)) return true;
//         seen.insert(root->val);
//         return findTarget(root->left, k) || findTarget(root->right, k);
//     }
// };


class BSTIterator {
    stack<TreeNode*> st;
    bool reverse;   // false = ascending, true = descending

    void pushAll(TreeNode* node) {
        while (node) {
            st.push(node);
            node = reverse ? node->right : node->left;
        }
    }

public:
    BSTIterator(TreeNode* root, bool isReverse) : reverse(isReverse) {
        pushAll(root);
    }

    int next() {
        TreeNode* node = st.top();
        st.pop();
        pushAll(reverse ? node->left : node->right);
        return node->val;
    }

    bool hasNext() { return !st.empty(); }
};

class Solution {
public:
    bool findTarget(TreeNode* root, int k) {
        if (!root) return false;
        BSTIterator l(root, false);   // ascending
        BSTIterator r(root, true);    // descending

        int i = l.next();
        int j = r.next();

        while (i < j) {
            if (i + j == k) return true;
            if (i + j < k) i = l.next();
            else           j = r.next();
        }
        return false;
    }
};