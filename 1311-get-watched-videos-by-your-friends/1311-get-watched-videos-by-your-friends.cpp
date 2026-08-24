class Solution {
public:
    vector<int> bfs(vector<vector<int>>& friends, int id, int level) {
        queue<int> q;
        q.push(id);
        int l = 0;
        vector<bool>vis(friends.size(), false);
        vis[id] = true;
        while (!q.empty()) {
            int si = q.size();
            vector<int> res;
            while (si--) {
                int node = q.front();
                q.pop();
                for (auto& j : friends[node]) {
                    if (!vis[j]) {
                        vis[j] = true;
                        q.push(j);
                        res.push_back(j);
                    }
                }
            }
            l += 1;
            if (l == level)
                return res;
        }
        return {};
    }
    vector<string> watchedVideosByFriends(vector<vector<string>>& watchedVideos,
                                          vector<vector<int>>& friends, int id,
                                          int level) {
        vector<int> need = bfs(friends, id, level);
        map<string, int> mp;
        for (auto& i : need)
            cout << i << " ";
        for (auto& i : need)
            for (auto& j : watchedVideos[i])
                mp[j]++;
        vector<pair<string, int>> vec(mp.begin(), mp.end());
        sort(vec.begin(), vec.end(),
             [](const pair<string, int>& a, const pair<string, int>& b) {
                 if (a.second == b.second)
                     return a.first < b.first;
                 return a.second < b.second;
             });
        vector<string> res;
        for (auto& j : vec)
            res.push_back(j.first);
        return res;
    }
};