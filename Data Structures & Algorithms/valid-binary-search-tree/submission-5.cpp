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
    bool isValidBST(TreeNode* root) {
        stack<tuple<TreeNode*, int, int>> st;
        st.emplace(root, INT_MIN, INT_MAX);

        while (!st.empty()) {
            auto [node, lower, upper] = st.top();
            st.pop();
            if (node == nullptr) continue;
            if (node->val <= lower || node->val >= upper) return false;
            st.emplace(node->left, lower, node->val);
            st.emplace(node->right, node->val, upper);
        }

        return true;
    }
};
