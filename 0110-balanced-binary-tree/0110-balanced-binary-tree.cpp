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
	int height(TreeNode *r1)
	{
		if(!r1)
			return 0;
		int lh=height(r1->left);
		if(lh==-1)
			return -1;
		int r=height(r1->right);
		if(r==-1)return -1;
		if (abs(lh- r)> 1)
			return -1;
		return 1+max(lh,r);
	}
	bool isBalanced(TreeNode* root) {
		if(!root)return true;
		return height(root)!=-1;
	}
};