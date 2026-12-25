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
        if (root == nullptr) return 0;
        stack<pair<TreeNode*, int>> st;
        int goodCount = 0;
        st.emplace(root, root->val);

        while (!st.empty()) {
            TreeNode* node = st.top().first;
            int maxVal = st.top().second;
            st.pop();

            if (node == nullptr) continue;

            if (node->val >= maxVal) {
                maxVal = node->val;
                goodCount++;
            }

            st.emplace(node->left, maxVal);
            st.emplace(node->right, maxVal);
        }

        return goodCount;
    }
};
