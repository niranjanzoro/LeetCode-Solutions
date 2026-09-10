class Solution {
public:
    long long minimumDifference(vector<int>& nums) {
        int n = nums.size();
        int st = n / 3;
        vector<long long> left(2 * st);
        vector<long long> right(n);
        priority_queue<int> pq;
        long long sum = 0;
        for (int i = 0; i < 2 * st; i++) {
            pq.push(nums[i]);
            sum += nums[i];
            if (pq.size() > st) {
                sum -= pq.top();
                pq.pop();
            }
            left[i] = sum;
        }
        priority_queue<int, vector<int>, greater<int>> q;
        sum = 0;
        for (int i = n - 1; i > st - 1; i--) {
            q.push(nums[i]);
            sum += nums[i];
            if (q.size() > st) {
                sum -= q.top();
                q.pop();
            }
            right[i] = sum;
        }
        long long ans = LLONG_MAX;

        for (int i = st - 1; i < n - st; i++) {
            ans = min(ans, left[i] - right[i + 1]);
        }
        return ans;
    }
};