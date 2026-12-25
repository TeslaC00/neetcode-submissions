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

        unordered_map<TreeNode*, int> mp;
        stack<TreeNode*> st;
        int goodCount = 0;

        mp[root] = root->val;
        st.push(root);

        while (!st.empty()) {
            TreeNode* node = st.top();
            st.pop();

            if (node->val >= mp[node]) {
                mp[node] = node->val;
                goodCount++;
            }

            if (node->left != nullptr) {
                st.push(node->left);
                mp[node->left] = mp[node];
            }
            if (node->right != nullptr) {
                st.push(node->right);
                mp[node->right] = mp[node];
            }
        }

        return goodCount;
    }
};
