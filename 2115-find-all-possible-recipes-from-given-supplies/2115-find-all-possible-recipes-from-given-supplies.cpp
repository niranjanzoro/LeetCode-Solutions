class Solution {
public:
    vector<string> findAllRecipes(vector<string>& recipes,
                                  vector<vector<string>>& ingredients,
                                  vector<string>& supplies) {
        unordered_map<string, int> mp;
        int n = recipes.size();
        for (int i = 0; i < n; i++)
            mp[recipes[i]] = i;
        unordered_set<string> supply(supplies.begin(), supplies.end());
        vector<vector<int>> adj(n);
        vector<int> indeg(n, 0);
        for (int i = 0; i < n; i++) {
            for (auto j : ingredients[i]) {
                if (supply.count(j))
                    continue;
                if(mp.count(j)){
                indeg[i]++;
                adj[mp[j]].push_back(i);}
                else
                 indeg[i]=-1;
            }
        }
        queue<int> q;
        for (int i = 0; i < n; i++)
            if (indeg[i] == 0)
                q.push(i);
        vector<string> res;
        while (!q.empty()) {
            int node = q.front();
            q.pop();
            res.push_back(recipes[node]);
            for (auto i : adj[node]) {
                indeg[i]--;
                if (indeg[i] == 0)
                    q.push(i);
            }
        }
        return res;
    }
};