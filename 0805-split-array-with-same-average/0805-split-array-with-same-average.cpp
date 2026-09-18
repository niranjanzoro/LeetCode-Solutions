class Solution {
public:
    unordered_map<int, vector<long long>> left, right;
    void subset(vector<int>& arr, unordered_map<int, vector<long long>>& res) {
        int n = arr.size();
        res[0].push_back(0);
        for (int mask = 1; mask < (1 << n); mask++) {
            long long sum = 0;
            int cnt = 0;
            for (int i = 0; i < n; i++) {
                if (mask & (1 << i)) {
                    sum += arr[i];
                    cnt++;
                }
            }
            res[cnt].push_back(sum);
        }
    }
    bool splitArraySameAverage(vector<int>& nums) {
        long long sum = accumulate(nums.begin(), nums.end(), 0ll);
        int n = nums.size();
        vector<int> arr1(nums.begin(), nums.begin() + n / 2);
        vector<int> arr2(nums.begin() + n / 2, nums.end());
        int n1 = arr1.size();
        int n2 = arr2.size();
        subset(arr1, left);
        subset(arr2, right);
        for (auto& j : right)
            sort(j.second.begin(), j.second.end());
        for (int len = 1; len <= n / 2; len++) {
            if (sum * len % n != 0)
                continue;
            long long target = sum * len / n;
            for (int i = 0; i <= n1; i++) {
                int need = len - i;
                if (need < 0 || need > n2)
                    continue;
                if (!left.count(i) || !right.count(need))
                    continue;
                for (auto k : left[i]) {
                    long tar = target - k;
                    auto mp = lower_bound(right[need].begin(),
                                          right[need].end(), tar);
                    if (mp != right[need].end() && *mp == tar)
                        return true;
                }
            }
        }
        return false;
    }
};