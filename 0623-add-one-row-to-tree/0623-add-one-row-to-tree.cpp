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
    TreeNode* addOneRow(TreeNode* root, int val, int depth) {
        if (depth == 1) {
            TreeNode* r = new TreeNode(val);
            r->left = root;
            return r;
        }
        queue<TreeNode*> q;
        int d = 1;
        q.push(root);
        while (!q.empty()) {
            int si = q.size();
            while (si--) {
                TreeNode* k = q.front();
                q.pop();
                if (d+1 == depth) {
                    TreeNode* l = k->left;
                    TreeNode* r = k->right;
                    TreeNode* nl = new TreeNode(val);
                    TreeNode* nr = new TreeNode(val);
                    k->left = nl;
                    k->right = nr;
                    nl->left = l;
                    nr->right = r;
                }
                if (k->left)
                    q.push(k->left);
                if (k->right)
                    q.push(k->right);
            }
            d++;
        }
        return root;
    }
};