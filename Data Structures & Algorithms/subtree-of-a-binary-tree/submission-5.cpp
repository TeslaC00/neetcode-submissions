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

        stack<TreeNode*> st;
        st.push(root);
        while (!st.empty()) {
            TreeNode* node = st.top();
            st.pop();
            if (node == nullptr) continue;
            if (node->val == subRoot->val && isSameTree(node, subRoot)) return true;
            st.push(node->left);
            st.push(node->right);
        }
        return false;
    }

    bool isSameTree(TreeNode* p, TreeNode* q) {
        stack<TreeNode*> st;
        st.push(q);
        st.push(p);
        while (!st.empty()) {
            TreeNode* sub = st.top();
            st.pop();
            TreeNode* node = st.top();
            st.pop();
            if (sub == nullptr && node == nullptr) continue;
            if (sub != nullptr ^ node != nullptr) return false;
            if (sub->val != node->val) return false;
            st.push(sub->left);
            st.push(node->left);
            st.push(sub->right);
            st.push(node->right);
        }
        return true;
    }
};
