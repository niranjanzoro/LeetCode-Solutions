/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/

class Solution {
public:
    stack<Node*> st;
    Node* flatten(Node* head) {
        if (!head)
            return nullptr;

        if (head->child) {
            if (head->next)
                st.push(head->next);
            head->next = head->child;
            head->child->prev = head;
            head->child = nullptr;
        }
        if (!head->next && !st.empty()) {
            head->next = st.top();
            st.pop();
            head->next->prev = head;
        }
        flatten(head->next);
        return head;
    }
};