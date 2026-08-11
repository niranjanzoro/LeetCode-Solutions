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
    TreeNode* rec(vector<int>& nums, int i, int j) {
        if (i > j)
            return nullptr;
        int mx=INT_MIN;
        int mid =-1;
        for(int x=i;x<=j;x++)
        {
            if(nums[x]>mx)
            {
                mx=nums[x];
                mid=x;
            }
        }
        TreeNode* root = new TreeNode(nums[mid]);
        root->left = rec(nums, i, mid - 1);
        root->right = rec(nums, mid + 1, j);
        return root;
    }
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        return rec(nums, 0, nums.size() - 1);
    }
};