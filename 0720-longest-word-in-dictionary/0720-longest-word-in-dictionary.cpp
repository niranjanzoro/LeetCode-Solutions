class Solution {
public:
    class Trie {
    public:
        Trie* child[26];
        bool end;
        Trie() {
            end = false;
            for(int i=0;i<26;i++)
             child[i]=nullptr;
        }
    };
    Trie* root = new Trie();
    void insert(string& word) {
        Trie* r = root;
        for (char c : word) {
            int id = c - 'a';
            if (!r->child[id])
                r->child[id] = new Trie();
            r = r->child[id];
        }
        r->end = true;
    }
    string res="";
    void search(Trie* r, string &temp) {
        for (int i = 0; i < 26; i++) {
            if(r->child[i]&& r->child[i]->end)
            {
                int n=temp.length();
                temp+=(i+'a');
                if(res.length()<temp.length())
                 res=temp;
                search(r->child[i],temp);
                temp.resize(n);
            }
        }
    }
    string longestWord(vector<string>& words) {
        for (auto& i : words)
            insert(i);
        string temp = "";
        search(root, temp);
        return res;
    }
};