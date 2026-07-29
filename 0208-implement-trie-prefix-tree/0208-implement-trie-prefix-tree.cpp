class Trie {
public:
    vector<Trie*> arr;
    bool isend = false;
    Trie() { arr.resize(26, nullptr); }
    void insert(string word) {
        Trie* curr = this;
        for (char c : word) {
            if (!curr->arr[c - 'a'])
                curr->arr[c - 'a'] = new Trie();
            curr = curr->arr[c- 'a'];
        }
        curr->isend = true;
    }
    bool search(string word) {
        Trie* curr = this;
        int n = word.length();
        for (int i = 0; i < n; i++) {
            if (curr->arr[word[i] - 'a'])
                curr = curr->arr[word[i] - 'a'];
            else
                break;
            if (i == n - 1 && curr->isend)
                return true;
        }
        return false;
    }
    bool startsWith(string word) {
        Trie* curr = this;
        int n = word.length();
        for (int i = 0; i < n; i++) {
            if (curr->arr[word[i] - 'a'])
                curr = curr->arr[word[i] - 'a'];
            else
                return false;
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