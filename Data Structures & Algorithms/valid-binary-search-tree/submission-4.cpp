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
    bool isValidBST(TreeNode* root) { return help(root, INT_MIN, INT_MAX); }

    bool help(TreeNode* root, int left, int right) {
        if (root == nullptr) return true;
        if (root->val <= left || root->val >= right) return false;
        return help(root->left, left, root->val) && help(root->right, root->val, right);
    }
};
