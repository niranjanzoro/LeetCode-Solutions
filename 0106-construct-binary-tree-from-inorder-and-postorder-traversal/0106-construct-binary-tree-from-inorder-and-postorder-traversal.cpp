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
    int n, curr ;
    TreeNode* solve(int i, int j, vector<int>& postorder) {
        if (i > j || curr < 0)
            return NULL;
        int val = postorder[curr--];
        int mid = mp[val];
        TreeNode* root = new TreeNode(val);
        root->right = solve(mid + 1, j, postorder);
        root->left = solve(i, mid - 1, postorder);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        n = inorder.size();
        curr=n-1;
        for (int i = 0; i < n; i++)
            mp[inorder[i]] = i;
        return solve(0, n - 1, postorder);
    }
};