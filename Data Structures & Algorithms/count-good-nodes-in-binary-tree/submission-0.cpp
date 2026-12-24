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
    int goodNodes(TreeNode* root) {
        int goodCount = 0;
        dfs(goodCount, INT_MIN, root);
        return goodCount;
    }

    void dfs(int& goodCount, int max, TreeNode* root) {
        if (root == nullptr) return;
        if (root->val >= max) {
            max = root->val;
            goodCount++;
        }
        dfs(goodCount, max, root->left);
        dfs(goodCount, max, root->right);
    }
};
