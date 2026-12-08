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
    vector<vector<string>> res;
    int h, c;
    void height(TreeNode* root) {
        h = 0;
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            h++;
            int si = q.size();
            while (si--) {
                TreeNode* temp = q.front();
                q.pop();
                if (temp->left)
                    q.push(temp->left);
                if (temp->right)
                    q.push(temp->right);
            }
        }
    }
    void preorder(TreeNode* r, int row, int i, int j) {
        if (r) {
            int mid = i + (j - i) / 2;
            res[row][mid] = to_string(r->val);
            preorder(r->left, row + 1, i, mid - 1);
            preorder(r->right, row + 1, mid + 1, j);
        }
    }
    vector<vector<string>> printTree(TreeNode* root) {
        height(root);
        c = (1 << h) - 1;
        res.resize(h, vector<string>(c, ""));
        preorder(root, 0, 0, c);
        return res;
    }
};