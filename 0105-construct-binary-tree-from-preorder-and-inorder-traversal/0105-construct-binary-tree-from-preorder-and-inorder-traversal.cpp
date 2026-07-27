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
    unordered_map<int, int> mp;
    int n, curr = 0;
    TreeNode* solve(int i, int j, vector<int>& preorder) {
        if (i > j)
            return NULL;
        int val = preorder[curr++];
        int mid = mp[val];
        TreeNode* root = new TreeNode(val);
        root->left = solve(i, mid - 1, preorder);
        root->right = solve(mid + 1, j, preorder);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        n = inorder.size();
        for (int i = 0; i < n; i++)
            mp[inorder[i]] = i;
        return solve(0, n - 1, preorder);
    }
};