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
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> res;
        stack<TreeNode*> st;
        if (root)
            st.push(root);
        while (!st.empty())

        {
            TreeNode* r = st.top();
            st.pop();
            res.push_back(r->val);
            if (r->left)
                st.push(r->left);
            if (r->right)
                st.push(r->right);
        }
        reverse(res.begin(), res.end());
        return res;
    }
};