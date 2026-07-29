class Trie {
public:
    bool isend = false;
    vector<Trie*> arr;
    Trie() { arr.resize(26, NULL); }
    void insert(string word) {
        Trie* curr = this;
        for (char c : word) {
            if (!curr->arr[c - 'a'])
                curr->arr[c - 'a'] = new Trie;
            curr = curr->arr[c - 'a'];
        }
        curr->isend = true;
    }
    bool search(string word) {
        Trie* curr = this;
        for (char c : word) {
            if (!curr->arr[c - 'a'])
                return false;
            curr = curr->arr[c - 'a'];
        }
        return curr->isend;
    }
    bool startsWith(string word) {
        Trie* curr = this;
        for (char c : word) {
            if (!curr->arr[c - 'a'])
                return false;
            curr = curr->arr[c - 'a'];
        }
        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */