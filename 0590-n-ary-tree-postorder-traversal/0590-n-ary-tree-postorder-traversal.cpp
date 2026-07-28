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
    vector<int>res;
    void Postorder(Node * r)
    {
        if(r)
        {
            for(auto &i:r->children)
             Postorder(i);
            res.push_back(r->val);
        }
    }
    vector<int> postorder(Node* root) {
        Postorder(root);
        return res;
    }
};