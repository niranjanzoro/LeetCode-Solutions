class Solution {
public:
    class DSU {
    public:
        vector<int> si, par;
        DSU(int n) {
            si.resize(n, 1);
            par.resize(n, 1);
            for (int i = 0; i < n; i++)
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
    int makeConnected(int n, vector<vector<int>>& connections) {
        int edge = connections.size();
        if (edge < n - 1)
            return -1;
        DSU* obj = new DSU(n);
        for (auto& i : connections) {
            obj->merge(i[0], i[1]);
        }
        int cnt = 0;
        unordered_set<int> s;
        for (int i = 0; i < n; i++) {
            int par = obj->find(i);
            if (!s.count(par)) {
                s.insert(par);
                cnt++;
            }
        }
        return cnt - 1;
    }
};