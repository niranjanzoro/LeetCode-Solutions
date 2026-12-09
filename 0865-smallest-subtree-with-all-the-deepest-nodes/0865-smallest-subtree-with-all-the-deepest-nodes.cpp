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
    int maxdepth = 0;
    int height(TreeNode* r) {
        if (!r)
            return 0;
        return max(height(r->left), height(r->right)) + 1;
    }
    unordered_set<TreeNode*> mp;
    void level(TreeNode* root) {
        if (root == NULL)
            return;
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            int s = q.size();
            maxdepth--;
            for (int i = 0; i < s; i++) {
                TreeNode* temp = q.front();
                q.pop();
                if (maxdepth == 0)
                    mp.insert(temp);
                if (temp->left != NULL) {
                    q.push(temp->left);
                }
                if (temp->right != NULL)
                    q.push(temp->right);
            }
        }
    }
    int total;
    TreeNode* res = NULL;
    int postorder(TreeNode* r) {
        if (r) {
            int l = postorder(r->left);
            int rr = postorder(r->right);
            int cnt = l + rr + mp.count(r);
            if (cnt == total && res == NULL)
                res = r;
            return cnt;
        }
        return 0;
    }
    TreeNode* subtreeWithAllDeepest(TreeNode* root) {
        maxdepth = height(root);
        level(root);
        if (mp.size() == 1)
            return *mp.begin();
        total = mp.size();
        postorder(root);
        return res;
    }
};