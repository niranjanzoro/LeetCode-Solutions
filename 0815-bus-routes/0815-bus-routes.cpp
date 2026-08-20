class Solution {
public:
    int numBusesToDestination(vector<vector<int>>& routes, int source,
                              int target) {
        if(source==target)
         return 0;
        int n = routes.size();
        unordered_map<int, vector<int>> mp;
        for (int i = 0; i < n; i++)
            for (auto& j : routes[i])
                mp[j].push_back(i);
        int bus = 0;
        queue<int> q;
        unordered_set<int> stops;
        vector<bool> visbus(n, false);
        q.push(source);
        stops.insert(source);
        while (!q.empty()) {
            int si = q.size();
            bus++;
            while (si--) {
                int node = q.front();
                q.pop();
                for (auto& j : mp[node]) {
                    if (visbus[j])
                        continue;
                    visbus[j] = true;
                    for (auto& i : routes[j]) {
                        if (i == target)
                            return bus;
                        if (!stops.count(i)) {
                            stops.insert(i);
                            q.push(i);
                        }
                    }
                }
            }
        }
        return -1;
    }
};