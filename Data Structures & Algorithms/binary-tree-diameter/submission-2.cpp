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
    int diameterOfBinaryTree(TreeNode* root) {
        if (root == nullptr) return 0;
        int diameter = 0;

        unordered_map<TreeNode*, int> heightMap;
        stack<pair<TreeNode*, bool>> st;
        heightMap[nullptr] = 0;
        st.emplace(root, false);
        bool goingDown = true;
        while (!st.empty()) {
            TreeNode* node = st.top().first;
            bool visited = st.top().second;
            st.pop();

            if (node == nullptr) continue;
            if (visited) {
                int left = heightMap[node->left];
                int right = heightMap[node->right];
                heightMap[node] = max(left, right) + 1;
                diameter = max(diameter, left + right);
            } else {
                st.emplace(node, true);
                st.emplace(node->left, false);
                st.emplace(node->right, false);
            }
        }

        return diameter;
    }
};
