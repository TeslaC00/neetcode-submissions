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
    vector<vector<int>> levelOrder(TreeNode* root) {
        if (root == nullptr) return {};

        vector<vector<int>> ans;
        ans.emplace_back();
        dfs(ans, 0, root);

        return ans;
    }

    void dfs(vector<vector<int>>& vec, int height, TreeNode* root) {
        if (root == nullptr) return;
        if (vec.size() == height) vec.emplace_back();
        vec[height].push_back(root->val);
        dfs(vec, height + 1, root->left);
        dfs(vec, height + 1, root->right);
    }
};
