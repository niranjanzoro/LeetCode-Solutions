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
    priority_queue<int> pq;
    int height(TreeNode* root) {
        if (!root)
            return 0;
        int l = height(root->left);
        int r = height(root->right);
        if (l == r && l != -1) {
            pq.push(pow(2, l + 1) - 1);
            return l + 1;
        }
        return -1;
    }
    int kthLargestPerfectSubtree(TreeNode* root, int k) {
        height(root);
        k--;
        while (k-- && !pq.empty())
            pq.pop();
        return pq.empty() ? -1 : pq.top();
    }
};