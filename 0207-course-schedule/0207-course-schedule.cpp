class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        if (prerequisites.size() < 1)
            return true;
        vector<vector<int>> adj(numCourses);
        vector<int> indeg(numCourses);
        for (auto& i : prerequisites) {
            adj[i[1]].push_back(i[0]);
            indeg[i[0]]++;
        }
        queue<int>q;
        for (auto i = 0; i < numCourses; i++)
            if (indeg[i] == 0)
                q.push(i);
        int cnt = 0;
        while (!q.empty()) {
            int node = q.front();
            q.pop();
            cnt++;
            for (auto& i : adj[node]) {
                indeg[i]--;
                if (indeg[i] == 0)
                    q.push(i);
            }
        }
        return cnt == numCourses;
    }
};