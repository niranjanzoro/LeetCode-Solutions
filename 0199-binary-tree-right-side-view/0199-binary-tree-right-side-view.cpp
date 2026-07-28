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
    vector<int>res;
    void rightview(TreeNode* root,int dp)
    {
        if(!root)
        return;
        if(dp==res.size())
         res.push_back(root->val);
        rightview(root->right,dp+1);
        rightview(root->left,dp+1);
    }
    vector<int> rightSideView(TreeNode* root) {
        if(!root)
        return{};
        res.push_back(root->val);
        rightview(root,0);
        return res;
    }
};