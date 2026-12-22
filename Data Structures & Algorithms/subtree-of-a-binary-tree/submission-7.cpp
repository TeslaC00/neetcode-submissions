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

        const string rootStr = serialize(root);
        const string subStr = serialize(subRoot);
        return containsSubstr(rootStr, subStr);
    }

    bool containsSubstr(const string& str, const string& sub) {
        if (sub.empty()) return true;
        if (str.size() < sub.size()) return false;

        int m = sub.size();
        vector<int> jumpTable(256, m);
        for (int j = 0; j < m - 1; j++) {
            jumpTable[sub[j]] = m - 1 - j;
        }

        int end = m - 1;
        while (end < str.size()) {
            int j = m - 1;
            while (j >= 0 && str[end - (m - 1 - j)] == sub[j]) j--;
            if (j < 0) return true;
            end += jumpTable[str[end]];
        }
        return false;
    }

    const string serialize(TreeNode* node) {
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
