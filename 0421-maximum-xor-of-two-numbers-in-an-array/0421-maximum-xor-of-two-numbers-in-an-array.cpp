class Solution {
public:
    class Trie {
    public:
        vector<Trie*> child;
        Trie() { child.resize(2, nullptr); }
    };
    Trie* root;
    void insert(int n, Trie* root) {
        bitset<32> b(n);
        for (int i = 31; i >= 0; i--) {
            if (!root->child[b[i]])
                root->child[b[i]] = new Trie();
            root = root->child[b[i]];
        }
    }
    int find(int n, Trie* root) {
        int ans = 0;
        bitset<32> b(n);
        for (int i = 31; i >= 0; i--) {
            int opp = 1 - b[i];
            if (root->child[opp]) {
                ans = ans + (1 << i);
           root=root->child[opp];
            } else
                root = root->child[b[i]];
        }
        return ans;
    }
    int findMaximumXOR(vector<int>& nums) {
        root = new Trie();
        for (auto& i : nums)
            insert(i, root);
        int res = 0;
        for (auto& i : nums)
            res = max(res, find(i, root));
        return res;
    }
};