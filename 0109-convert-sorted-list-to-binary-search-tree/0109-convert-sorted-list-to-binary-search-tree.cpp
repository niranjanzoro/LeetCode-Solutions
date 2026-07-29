/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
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
    TreeNode* rec(ListNode* head, ListNode* end) {
        if (head==end)
            return nullptr;
        ListNode *slow = head, *fst = head;
        if (head->next == end) {
            TreeNode* r = new TreeNode(head->val);
            return r;
        }
        while (fst != end && fst->next != end) {
            slow = slow->next;
            fst = fst->next->next;
        }
        TreeNode* r = new TreeNode(slow->val);
        r->left = rec(head, slow);
        r->right = rec(slow->next, end);
        return r;
    }
    TreeNode* sortedListToBST(ListNode* head) {
         return rec(head, nullptr); 
        }
};