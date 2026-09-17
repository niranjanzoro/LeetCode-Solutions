class Solution {
public:
    int minSumOfLengths(vector<int>& arr, int target) {
        int i = 0;
        int ans = INT_MAX;
        int n = arr.size();
        vector<int> best(n, INT_MAX);
        long long sum = 0;
        for (int j = 0; j < n; j++) {
            sum += arr[j];
            while (sum > target) {
                sum -= arr[i++];
            }
            if (j != 0)
                best[j] = best[j - 1];
            if (sum == target) {
                int len = j - i + 1;
                if (i > 0 && best[i - 1] != INT_MAX) {
                    ans = min(ans, best[i - 1] + len);
                }
                best[j] = min(best[j], len);
            }
        }
        return ans == INT_MAX ? -1 : ans;
    }
};