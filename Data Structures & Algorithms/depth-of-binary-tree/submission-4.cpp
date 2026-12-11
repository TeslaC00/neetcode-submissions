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
    int maxDepth(TreeNode* root) {
        if (root == nullptr) return 0;

        queue<TreeNode*> q;
        q.push(root);

        // int left = 0, right = 0;
        int i = 0, prevSize = q.size();
        size_t depth = 0;
        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();
            i++;

            if (node->left) q.push(node->left);
            if (node->right) q.push(node->right);
            if(prevSize==i){
                depth++;
                prevSize = q.size();
                i=0;
            }

            // if (node->left) {
            //     q.push(node->left);
            //     left++;
            // }
            // if (node->right) {
            //     q.push(node->right);
            //     right++;
            // }
            // if (node->left) q.push(node->left);
            // if (node->right) q.push(node->right);
            // size = max(size,q.size());
        }

        return depth;
    }
};
