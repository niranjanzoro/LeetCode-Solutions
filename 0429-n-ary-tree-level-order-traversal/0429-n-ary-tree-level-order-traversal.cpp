/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution {
public:
    vector<vector<int>> levelOrder(Node* root) {
        vector<vector<int>> res;
        if (root == NULL)
            return {};
        queue<Node*> q;
        q.push(root);
        while (!q.empty()) {
            int s = q.size();
            vector<int> a;
            for (int i = 0; i < s; i++) {
                Node* temp = q.front();
                q.pop();
                a.push_back(temp->val);
                for (auto& i : temp->children)
                    q.push(i);
            }
            res.push_back(a);
        }
        return res;
    }
};