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
    TreeNode* postorder(TreeNode* r, int& depth) {
        if (r) {
            int l = 0;
            TreeNode* lft = postorder(r->left, l);
            int rr = 0;
            TreeNode* rht = postorder(r->right, rr);
            depth = max(l, rr) + 1;
            if (l == rr)
                return r;
            return l > rr ? lft : rht;
        }
        return 0;
    }
    TreeNode* subtreeWithAllDeepest(TreeNode* root) {
        int depth = 0;
        return postorder(root,depth);
    }
};