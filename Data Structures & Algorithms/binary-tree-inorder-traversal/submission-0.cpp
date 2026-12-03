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
    
    void _dfs(TreeNode* root, vector<int>& ans) {
        if (!root) return ;

        // left first.
        _dfs(root->left, ans);
        ans.push_back(root->val);
        _dfs(root->right, ans);

        return ;
    }

    
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> ans;
        _dfs(root, ans);
        return ans;
    }
};