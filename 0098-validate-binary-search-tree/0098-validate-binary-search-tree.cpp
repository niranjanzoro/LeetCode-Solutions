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
    bool valid(TreeNode* r, long long lb, long long ub) {
        if (!r)
            return true;
        if (r->val <= lb || r->val >= ub)
            return false;
        return valid(r->left, lb, r->val) && valid(r->right, r->val, ub);
    }
    bool isValidBST(TreeNode* root) { 
        return valid(root, LLONG_MIN, LLONG_MAX);
         }
};