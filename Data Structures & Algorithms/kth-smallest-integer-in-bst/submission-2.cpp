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
    int kthSmallest(TreeNode* root, int k) {
        stack<pair<TreeNode*, bool>> st;
        st.emplace(root, false);
        while (!st.empty()) {
            TreeNode* node = st.top().first;
            bool visited = st.top().second;
            st.pop();

            if (node == nullptr) continue;

            if (visited) {
                k--;
            } else {
                st.emplace(node->right, false);
                st.emplace(node, true);
                st.emplace(node->left, false);
            }

            if (k == 0) return node->val;
        }
        return 0;
    }
};
