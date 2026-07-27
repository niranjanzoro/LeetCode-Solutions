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
        TreeNode* root = new TreeNode(preorder[curr++]);
        if (i == j)
            return root;
        int val = preorder[curr];
        int mid = mp[val];
        root->left = solve(i, mid, preorder);
        root->right = solve(mid + 1, j - 1, preorder);
        return root;
    }
    TreeNode* constructFromPrePost(vector<int>& preorder,
                                   vector<int>& postorder) {
        n = preorder.size();
        for (int i = 0; i < n; i++)
            mp[postorder[i]] = i;
        return solve(0, n - 1, preorder);
    }
};
