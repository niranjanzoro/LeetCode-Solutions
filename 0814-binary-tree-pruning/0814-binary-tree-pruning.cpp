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
    int postorder(TreeNode* r) {
        if (r) {
            int left = postorder(r->left);
            int right = postorder(r->right);
            int sum = r->val == 0 ? 0 : 1;
            if (left == 0)
                r->left = NULL;
            if (right == 0)
                r->right = NULL;
            return sum + left + right;
        }
        return 0;
    }
    TreeNode* pruneTree(TreeNode* root) {
        int ones = postorder(root);
        if (ones)
            return root;
        else
            return NULL;
    }
};