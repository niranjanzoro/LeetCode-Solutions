class WordDictionary {
public:
    bool isend = false;
    vector<WordDictionary*> arr;
    WordDictionary() { arr.resize(26, NULL); }

    void addWord(string word) {
        WordDictionary* w = this;
        for (auto c : word) {
            if (!w->arr[c - 'a']) {
                w->arr[c - 'a'] = new WordDictionary();
                w = w->arr[c - 'a'];
            } else
                w = w->arr[c - 'a'];
        }
        w->isend = true;
    }
    bool searchhelper(string word, int i, const WordDictionary* w) {
        if (!w)
            return false;
        if (word.length() == i)
            return w->isend;
        char c = word[i];
        if (c != '.' && w->arr[c - 'a'])
            return searchhelper(word, i + 1, w->arr[c - 'a']);
        else if (c == '.') {
            for (int j = 0; j < 26; j++) {
                if (w->arr[j] && searchhelper(word, i + 1, w->arr[j]))
                    return true;
            }
        }
        return false;
    }
    bool search(string word) {
        WordDictionary* w = this;
        return searchhelper(word, 0, w);
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */