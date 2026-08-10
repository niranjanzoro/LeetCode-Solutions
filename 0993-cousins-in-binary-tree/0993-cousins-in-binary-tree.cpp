/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    unordered_map<int,pair<int,int>>mp;
    void dfs(TreeNode * root ,int depth,int par)
    {
        if(root)
        {
            mp[root->val]={par,depth};
            dfs(root->left,depth+1,root->val);
            dfs(root->right,depth+1,root->val);
        }
    }
    bool isCousins(TreeNode* root, int x, int y) {
         dfs(root,0,-1);
        if(mp.find(x)!=mp.end() && mp.find(y)!=mp.end())
        {
            auto [parx,depthx]= mp[x];
            auto [pary,depthy]= mp[y];
            return parx!=pary && depthx==depthy;
        }
         return false;
    }
};