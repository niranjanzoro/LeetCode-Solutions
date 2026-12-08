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
    string res;
    void preorder(TreeNode* r) {
        if (r) {
            res += to_string(r->val);
            if (r->left) {
                res += "(";
                preorder(r->left);
                res += ")";
            }
            if(!r->left && r->right)
            {
                res+="()";
            }
            if (r->right) {
                res += "(";
                preorder(r->right);
                res += ")";
            }
        }
    }
    string tree2str(TreeNode* root) {
        preorder(root);
        return res;
    }
};