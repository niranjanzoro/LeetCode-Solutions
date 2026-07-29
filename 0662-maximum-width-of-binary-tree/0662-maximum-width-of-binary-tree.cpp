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
    int widthOfBinaryTree(TreeNode* root) {
        queue<pair<TreeNode*, long long>> q;
        q.push({root, 0});
        long long res = INT_MIN;
        while (!q.empty()) {
            long long n = q.size();
            long long st = q.front().second;
            long long end = q.back().second;
            res = max(res, end - st + 1);
            for (int i = 0; i < n; i++) {
                TreeNode* t = q.front().first;
                long long idx = q.front().second - st;
                q.pop();
                if (t->left)
                    q.push({t->left, 2 * idx});
                if (t->right)
                    q.push({t->right, 2 * idx + 1});
            }
        }
        return res;
    }
};