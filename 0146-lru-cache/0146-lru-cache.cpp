class LRUCache {
public:
    class List {
    public:
        List *prev, *next;
        int val, key;
        List(int x, int k) {
            this->prev = this->next = nullptr;
            this->val = x;
            this->key = k;
        }
    };
    int si;
    List* head;
    List* tail;
    void insertfront(List* node) {
        head->next->prev = node;
        node->next = head->next;
        node->prev = head;
        head->next = node;
    }
    void remove(List* node) {
        node->next->prev = node->prev;
        node->prev->next = node->next;
    }
    unordered_map<int, List*> mp;
    LRUCache(int capacity) {
        si = capacity;
        head = new List(-1, -1);
        tail = new List(-1, -1);
        head->next = tail;
        tail->prev = head;
    }

    int get(int key) {
        if (mp.count(key)) {
            List* node = mp[key];
            remove(node);
            insertfront(node);
            return node->val;
        }
        return -1;
    }

    void put(int key, int value) {
        if (mp.count(key)) {
            List* node = mp[key];
            node->val=value;
            remove(node);
            insertfront(node);
            return ;
        }
        if (mp.size() == si) {
            List* node = tail->prev;
            remove(node);
            mp.erase(node->key);
            delete node;
        }
        List* node = new List(value, key);
        mp[key] = node;
        insertfront(node);
        return;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */