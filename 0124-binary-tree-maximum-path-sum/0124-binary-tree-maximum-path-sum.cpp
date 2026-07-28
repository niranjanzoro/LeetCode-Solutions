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
    int res = INT_MIN;
    int inorder(TreeNode* r) {
        if (!r)
            return 0;
        int leftsum = max(0, inorder(r->left));
        int rightsum = max(0, inorder(r->right));
        int totsum = leftsum + rightsum + r->val;
        res = res > totsum ? res : totsum;
        return r->val + max(leftsum, rightsum);
    }
    int maxPathSum(TreeNode* root) {
        inorder(root);
        return res;
    }
};