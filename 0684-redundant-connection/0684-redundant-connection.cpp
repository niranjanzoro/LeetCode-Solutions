class Solution {
public:
    class DSU {
    public:
        vector<int> si, par;
        DSU(int n) {
            si.resize(n, 0);
            par.resize(n, -1);
            for (int i = 0; i < n; i++)
                par[i] = i;
        }
        int find(int a) {
            if (a == par[a])
                return a;
            return par[a] = find(par[a]);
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
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        DSU* obj = new DSU(edges.size() + 1);
        for (auto& i : edges) {
            int fa = obj->find(i[0]);
            int fb = obj->find(i[1]);
            if (fa == fb)
                return i;
            obj->merge(i[0], i[1]);
        }
        return {};
    }
};