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
    bool isCousins(TreeNode* root, int x, int y) {
        queue<TreeNode*> q;
        q.push(root);
        bool checkx, checky;
        TreeNode *parx, *pary;
        while (!q.empty()) {
            checkx = false, checky = false;
            parx = nullptr, pary = nullptr;
            int si = q.size();
            while (si--) {
                TreeNode* node = q.front();
                q.pop();
                if (node->left) {
                    if (node->left->val == x) {
                        checkx = true;
                        parx = node;
                    }
                    if (node->left->val == y) {
                        checky = true;
                        pary = node;
                    }
                    q.push(node->left);
                }
                if (node->right) {
                    if (node->right->val == x) {
                        checkx = true;
                        parx = node;
                    }
                    if (node->right->val == y) {
                        checky = true;
                        pary = node;
                    }
                    q.push(node->right);
                }
            }
            if (checkx && checky && (parx != pary))
                return true;
            if (checkx || checky)
                return false;
        }
        return false;
    }
};