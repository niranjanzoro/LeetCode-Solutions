class Solution {
public:
    int dp[50007];
    int n;
    int rec(int i, vector<tuple<int, int, int>>& jobs) {
        if (i >= n)
            return 0;
        if (dp[i] != -1)
            return dp[i];
        int end = get<1>(jobs[i]);
        int lo = i + 1;
        int hi = n;
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            if (get<0>(jobs[mid]) >= get<1>(jobs[i]))
                hi = mid;
            else
                lo = mid + 1;
        }
        int ans = 0;
        ans = max(ans, rec(i+1, jobs));
        ans = max(ans, get<2>(jobs[i]) + rec(lo, jobs));
        return dp[i] = ans;
    }
    int jobScheduling(vector<int>& startTime, vector<int>& endTime,
                      vector<int>& profit) {
        memset(dp, -1, sizeof(dp));
        vector<tuple<int, int, int>> jobs;
        n = startTime.size();
        for (int i = 0; i < n; i++)
            jobs.push_back({startTime[i], endTime[i], profit[i]});
        sort(jobs.begin(), jobs.end());
        return rec(0, jobs);
    }
};