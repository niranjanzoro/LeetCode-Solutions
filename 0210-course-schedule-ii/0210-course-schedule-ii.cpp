class Solution {
public:
    vector<int> path;
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indeg(numCourses);
        for (auto& i : prerequisites) {
            adj[i[1]].push_back(i[0]);
            indeg[i[0]]++;
        }
        queue<int> q;
        for (auto i = 0; i < numCourses; i++)
            if (indeg[i] == 0)
                q.push(i);
        while (!q.empty()) {
            int node = q.front();
            path.push_back(node);
            q.pop();
            for (auto& i : adj[node]) {
                indeg[i]--;
                if (indeg[i] == 0)
                    q.push(i);
            }
        }
        return path.size()!=numCourses ?vector<int>{}:path;
    }
};