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
class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
        if (!head || !head->next)
            return head;
        ListNode* oddhead = head;
        ListNode *evenhead = head->next, *eventail = head->next,
                 *oddtail = head;
        while (eventail && eventail->next) {
            oddtail->next = eventail->next;
            oddtail = oddtail->next;
            eventail->next = oddtail->next;
            eventail = eventail->next;
        }
        oddtail->next = evenhead;
        return oddhead;
    }
};