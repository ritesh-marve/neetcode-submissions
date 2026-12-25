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
    bool isValidBST(TreeNode* root) {
        return dfs(root,INT_MIN,INT_MAX);

    }
    int dfs(TreeNode* root,int min,int max)
    {
        if(root==nullptr) return true;
        if(root->val>min  and root->val < max)
        {
            return dfs(root->left,min,root->val) and dfs(root->right,root->val,max);
        }
        return 0;
    }
};
