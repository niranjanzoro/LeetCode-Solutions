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
    int cameras = 0;
    int postorder(TreeNode* r, int depth) {
        if (r) {
            int l = postorder(r->left, l);
            int rr = postorder(r->right, rr);
            if (l == 0 || rr == 0) {
                cameras++;
                return 1;
            }
            if (l == 1 || rr == 1)
                return 2;
            return 0;
        }
        return 2;
    }
    int minCameraCover(TreeNode* root) {
        if (postorder(root,0) == 0)
            cameras++;
        return cameras;
    }
};