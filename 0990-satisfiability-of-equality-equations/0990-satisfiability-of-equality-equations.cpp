class Solution {
public:
    class DSU {
    public:
        vector<int> si, par;
        DSU() {
            si.resize(26, 1);
            par.resize(26, 1);
            for (int i = 0; i < 26; i++)
                par[i] = i;
        }
        int find(int x) {
            if (par[x] == x)
                return x;
            return par[x] = find(par[x]);
        }
        void merge(int a, int b) {
            int fa = find(a), fb = find(b);
            if (fa != fb) {
                if (si[fa] < si[fb])
                    swap(fa, fb);
                par[fb] = fa;
                si[fa] += si[fb];
                si[fb] = 0;
            }
        }
    };
    bool equationsPossible(vector<string>& equations) {
        unordered_set<string> inequalities;
        DSU* obj = new DSU();
        for (auto& s : equations) {
            if (s[1] == '!')
                inequalities.insert(s);
            else {
                int a = s[0] - 'a';
                int b = s[3] - 'a';
                obj->merge(a, b);
            }
        }
        for (auto& s : inequalities) {
            int a = s[0] - 'a';
            int b = s[3] - 'a';
            if (obj->find(a) == obj->find(b))
                return false;
        }
        return true;
    }
};