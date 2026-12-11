class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& vals) {
        sort(vals.begin(), vals.end());
        priority_queue<int> pq;
        int ans = 0;
        for (auto v : vals) {
            while (!pq.empty() && pq.top() <= v[0])
                pq.pop();
            pq.push(v[1]);
            if (pq.size() > 1) {
                ans += 1;
                pq.pop();
            }
        }
        return ans;
    }
};