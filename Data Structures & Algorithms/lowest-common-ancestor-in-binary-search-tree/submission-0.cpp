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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*> pPath, qPath;
        fun(pPath, root, p);
        fun(qPath, root, q);
        int pEnd = pPath.size() - 1, qEnd = qPath.size() - 1;
        while (pEnd >= 0 && qEnd >= 0) {
            if (pPath[pEnd] != qPath[qEnd]) break;
            pEnd--;
            qEnd--;
        }
        return pPath[pEnd + 1];
    }

    bool fun(vector<TreeNode*>& path, TreeNode* cur, TreeNode* node) {
        if (cur == nullptr) return false;
        if (cur == node) {
            path.push_back(cur);
            return true;
        }

        if (fun(path, cur->left, node) || fun(path, cur->right, node)) {
            path.push_back(cur);
            return true;
        }
        return false;
    }
};
