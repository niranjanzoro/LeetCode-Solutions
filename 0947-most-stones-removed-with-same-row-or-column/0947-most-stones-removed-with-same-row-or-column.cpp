class Solution {
public:
    class DSU {
    public:
        vector<int> rank, par;
        DSU(int n) {
            rank.resize(n, 0);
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
                if (rank[fa] < rank[fb]) {
                    par[fa] = fb;
                    rank[fa] = 0;
                    rank[fb]++;
                } else if (rank[fa] > rank[fb]) {
                    par[fb] = fa;
                    rank[fa]++;
                    rank[fb] = 0;
                } else {
                    par[fb] = fa;
                    rank[fa]++;
                    rank[fb] = 0;
                }
            }
        }
    };
    int removeStones(vector<vector<int>>& stones) {
        int maxrow = -1, maxcol = -1;
        int res = 0;
        for (auto i : stones) {
            maxrow = max(maxrow, i[0]);
            maxcol = max(maxcol, i[1]);
        }
        DSU* obj = new DSU(maxrow + maxcol + 2);
        unordered_set<int>used;
        for (auto& i : stones) {
            int row = i[0];
            int col = i[1] + maxrow + 1;
            obj->merge(row, col);
            used.insert(row);
            used.insert(col);
        }
        for (auto& i : used)
            if (obj->find(i) == i)
                res++;
        return stones.size() - res;
    }
};