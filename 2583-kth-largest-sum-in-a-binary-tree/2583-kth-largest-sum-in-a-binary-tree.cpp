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
    long long kthLargestLevelSum(TreeNode* root, int k) {
        queue<TreeNode*> q;
        q.push(root);
        vector<long long> res;
        long long sum = 0;
        while (!q.empty()) {
            sum = 0;
            int si = q.size();
            while (si--) {
                TreeNode* r = q.front();
                q.pop();
                sum += r->val;
                if (r->left)
                    q.push(r->left);
                if (r->right)
                    q.push(r->right);
            }
            res.push_back(sum);
        }
        int n = res.size();
        if (n < k)
            return -1;
        sort(res.begin(), res.end(), greater<long long>());
        return res[k - 1];
    }
};