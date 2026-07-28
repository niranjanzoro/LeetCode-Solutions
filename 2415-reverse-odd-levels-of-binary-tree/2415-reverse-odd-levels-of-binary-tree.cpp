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
    void inorder(TreeNode * l,TreeNode *r,int level)
    {
        if(!l||!r)
         return ;
        if(level%2)
         swap(l->val,r->val);
        inorder(l->left,r->right,level+1);
        inorder(r->left,l->right,level+1);
    }

    TreeNode* reverseOddLevels(TreeNode* root) {
        inorder(root->left,root->right,1);
        return root;
    }
};