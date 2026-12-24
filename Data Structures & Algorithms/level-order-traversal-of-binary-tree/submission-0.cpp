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
    vector<vector<int>> levelOrder(TreeNode* root) {
        if(root==nullptr) return {};
        
        vector<vector<int>> ans;
        vector<int> level;
        queue<TreeNode*> q;

        q.push(root);
        int nodeCount=1;
        
        while(!q.empty()){
            TreeNode* node= q.front();
            q.pop();
            nodeCount--;
            level.push_back(node->val);

            if(node->left!=nullptr) q.push(node->left);
            if(node->right!=nullptr) q.push(node->right);
            
            if(nodeCount==0){
                ans.push_back(std::move(level));
                level.clear();
                nodeCount = q.size();
            }
        }
        
        return ans;
    }
};
