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
    unordered_map<string, int> mp;
    vector<TreeNode*> ans;
    string rec(TreeNode* r) {
        if (!r)
            return "#";
        string left = rec(r->left);
        string right = rec(r->right);
        string res = to_string(r->val) + "," + left + "," + right;
        mp[res]++;
        if (mp[res] == 2)
            ans.push_back(r);
        return res;
    }
    vector<TreeNode*> findDuplicateSubtrees(TreeNode* root) {
        rec(root);
        return ans;
    }
};