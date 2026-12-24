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
        dfs(ans, 0, root);
        return ans;
    }

    void dfs(vector<int>& ans, int height, TreeNode* root) {
        if (root == nullptr) return;
        if (ans.size() == height) ans.emplace_back();
        ans[height] = root->val;
        dfs(ans, height + 1, root->left);
        dfs(ans, height + 1, root->right);
    }
};
