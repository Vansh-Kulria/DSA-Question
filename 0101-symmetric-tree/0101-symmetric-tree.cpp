// class Solution {
// public:
//     bool isSymmetric(TreeNode* root) {
//         if (!root) return true;

//         queue<TreeNode*> q;
//         q.push(root->left);
//         q.push(root->right);

//         while (!q.empty()) {
//             TreeNode* a = q.front(); q.pop();
//             TreeNode* b = q.front(); q.pop();

//             if (!a && !b) continue;                  // both empty → fine
//             if (!a || !b) return false;              // only one empty
//             if (a->val != b->val) return false;      // values differ

//             q.push(a->left);  q.push(b->right);      // outer pair
//             q.push(a->right); q.push(b->left);       // inner pair
//         }
//         return true;
//     }
// };


class Solution {
public:
    bool isSymmetric(TreeNode* root) {
        if (!root) return true;
        return check(root->left, root->right);
    }

    bool check(TreeNode* a, TreeNode* b) {
        if (!a && !b) return true;                  // both empty → match
        if (!a || !b) return false;                 // only one empty → no match
        if (a->val != b->val) return false;         // values differ

        return check(a->left, b->right)             // outer pair
            && check(a->right, b->left);            // inner pair
    }
};