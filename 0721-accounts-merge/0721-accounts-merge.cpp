class Solution {
public:
    class DSU {
    public:
        vector<int> dsusize, par;
        DSU(int n) {
            dsusize.resize(n, 1);
            par.resize(n, 1);
            for (int i = 0; i < n; i++)
                par[i] = i;
        }
        int find(int node) {
            if (node == par[node])
                return node;
            return par[node] = find(par[node]);
        }
        void merge(int node1, int node2) {
            int f1 = find(node1), f2 = find(node2);
            if (f1 != f2) {
                if (dsusize[f1] < dsusize[f2])
                    swap(f1, f2);
                dsusize[f1] += dsusize[f2];
                dsusize[f2] = 0;
                par[f2] = f1;
            }
        }
    };
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        vector<vector<string>> res;
        unordered_map<string, int> mp;
        unordered_map<int, set<string>> ans;
        int n = accounts.size();
        DSU* obj = new DSU(n);
        for (int i = 0; i < n; i++) {
            int m = accounts[i].size();
            for (int j = 1; j < m; j++) {
                if (!mp[accounts[i][j]])
                    mp[accounts[i][j]] = i + 1;
                else
                    obj->merge(i, mp[accounts[i][j]] - 1);
            }
        }
        for (int i = 0; i < n; i++)
            obj->find(i);
        int j = 0;
        for (auto& i : obj->par)
            ans[i].insert(accounts[j].begin() + 1, accounts[j++].end());
        j = 0;
        for (auto& i : ans) {
            res.push_back({accounts[i.first][0]});
            res[j].insert(res[j++].end(), i.second.begin(), i.second.end());
        }
        return res;
    }
};