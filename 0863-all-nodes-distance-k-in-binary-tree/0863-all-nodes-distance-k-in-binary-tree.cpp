/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    set<int>res,parent;
    unordered_map<TreeNode *,TreeNode *>mp;
    void dfs(TreeNode * r, TreeNode * par)
    {
        if(!r)
         return ;
        mp[r]=par;
        dfs(r->left,r);
        dfs(r->right,r);
    }
    void bfs(TreeNode * r,int k)
    {
        queue<TreeNode*>q;
        q.push(r);
        while(!q.empty()&& k--)
        {
            int si=q.size();
            while(si--)
            {
                TreeNode * node=q.front();
                q.pop();
                if(k==0)
                 res.insert(node->val);
                if(node->left&&!parent.count(node->left->val))
                 q.push(node->left);
                if(node->right&&!parent.count(node->right->val))
                 q.push(node->right);
            }
        }
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        dfs(root,nullptr);
        bfs(target,k+1);
        while(k--)
        {
            parent.insert(target->val);
            target=mp[target];
            if(target==nullptr)
             break;
            bfs(target,k+1);
        }
        for(auto &i:parent)
          res.erase(i);
        vector<int>ans;
        ans.insert(ans.end(),res.begin(),res.end());
        return ans;
    }
};