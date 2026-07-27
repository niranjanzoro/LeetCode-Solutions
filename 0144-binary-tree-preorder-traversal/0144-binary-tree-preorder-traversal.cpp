/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<int>res;
    vector<int> preorderTraversal(TreeNode* root) {
        stack<TreeNode*>st;
        TreeNode* t=root;
        while(true)
        {
            if(t)
            {
                res.push_back(t->val);
                st.push(t);
                t=t->left;
            }
            else{
                if(st.empty())
                 break;
                t=st.top();
                st.pop();
                t=t->right;
            }
        }
        return res;
    }
};