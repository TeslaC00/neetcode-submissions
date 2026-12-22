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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (subRoot == nullptr) return true;
        if (root == nullptr) return false;

        string rootStr = serialize(root);
        string subStr = serialize(subRoot);

        return rootStr.find(subStr) != string::npos;
    }

    string serialize(TreeNode* node) {
        stack<TreeNode*> st;
        string str;
        st.push(node);
        while (!st.empty()) {
            TreeNode* n = st.top();
            st.pop();
            if (n == nullptr) {
                str += "#,";
                continue;
            }
            str += to_string(n->val) + ",";
            st.push(n->right);
            st.push(n->left);
        }
        return str;
    }
};
