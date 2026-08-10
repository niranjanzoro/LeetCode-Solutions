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
    TreeNode* replaceValueInTree(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);
        vector<long long> res;
        long long sum = 0;
        while (!q.empty()) {
            sum = 0;
            int si = q.size();
            while (si--) {
                TreeNode* r = q.front();
                q.pop();
                sum += r->val;
                if (r->left)
                    q.push(r->left);
                if (r->right)
                    q.push(r->right);
            }
            res.push_back(sum);
        }
        root->val = 0;
        q.push(root);
        int i = 1;
        while (!q.empty()) {
            int si = q.size();
            while (si--) {
                TreeNode* r = q.front();
                q.pop();
                long long sum = 0;
                if (r->left)
                    sum += r->left->val;
                if (r->right)
                    sum += r->right->val;
                if (r->left) {
                    r->left->val = res[i] - sum;
                    q.push(r->left);
                }
                if (r->right) {
                    r->right->val = res[i] - sum;
                    q.push(r->right);
                }
            }
            i++;
        }
        return root;
    }
};