class LRUCache {
public:
    class Node {
    public:
        Node *prev, *next;
        int val,key;
        Node(int key,int val) {
            this->prev = this->next = nullptr;
            this->val = val;
            this->key=key;
        }
    };
    Node *head, *tail;
    int size;
    unordered_map<int, Node*> mp;
    void insertfront(Node* n) {
        head->next->prev = n;
        n->next = head->next;
        n->prev = head;
        head->next = n;
    }
    void remove(Node* n) {
        n->next->prev = n->prev;
        n->prev->next = n->next;
    }
    LRUCache(int capacity) {
        size = capacity;
        head = new Node(-1,-1);
        tail = new Node(-1,-1);
        head->next = tail;
        tail->prev = head;
    }

    int get(int key) {
        if (mp.count(key)) {
            Node* n = mp[key];
            remove(n);
            insertfront(n);
            return n->val;
        }
        return -1;
    }

    void put(int key, int value) {
        if (mp.count(key)) {
            Node* n = mp[key];
            n->val = value;
            remove(n);
            insertfront(n);
            return ;
        }
        if (mp.size() == size) {
            Node* n = tail->prev;
            remove(n);
            mp.erase(n->key);
            delete (n);
        }
        Node* node = new Node(key,value);
        insertfront(node);
        mp[key] = node;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */