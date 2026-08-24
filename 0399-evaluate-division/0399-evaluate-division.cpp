class Solution {
private:
    double dfs(const string& src,const  string& dest, unordered_set<string>& vis) {
        if (mp.find(src) == mp.end() || mp.find(dest) == mp.end())
            return -1.0;
        if (src == dest)
            return 1.0;
        vis.insert(src);
        for (auto& [neigh, weigh] : mp[src]) {
            if (vis.find(neigh) == vis.end()) {
                double res = dfs(neigh, dest, vis);
                if (res != -1)
                    return res * weigh;
            }
        }
        return -1.0;
    }

public:
    unordered_map<string, unordered_map<string, double>> mp;
    vector<double> calcEquation(vector<vector<string>>& equations,
                                vector<double>& values,
                                vector<vector<string>>& queries) {
        int n = equations.size();
        for (int i = 0; i < n; i++) {
            mp[equations[i][0]][equations[i][1]] = values[i];
            mp[equations[i][1]][equations[i][0]] = 1 / values[i];
        }
        vector<double> res;
        for (auto& i : queries) {
            unordered_set<string> vis;
            res.push_back(dfs(i[0], i[1], vis));
        }
        return res;
    }
};