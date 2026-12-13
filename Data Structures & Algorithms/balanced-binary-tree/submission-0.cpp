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
    bool isBalanced(TreeNode* root) {
        unordered_map<TreeNode*, int> heightMap;
        stack<pair<TreeNode*, bool>> st;
        st.emplace(root, false);
        while (!st.empty()) {
            TreeNode* node = st.top().first;
            bool visited = st.top().second;
            st.pop();
            if (node == nullptr) continue;
            if (visited) {
                int left = heightMap[node->left];
                int right = heightMap[node->right];
                int gap = left - right;
                if (gap > 1 || gap < -1) return false;
                heightMap[node] = max(left, right) + 1;
            } else {
                st.emplace(node, true);
                st.emplace(node->left, false);
                st.emplace(node->right, false);
            }
        }
        return true;
    }
};
