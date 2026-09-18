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
        int n = nums.size();
        long long tot = accumulate(nums.begin(), nums.end(), 0LL);
        vector<int> arr1(nums.begin(), nums.begin() + n / 2);
        vector<int> arr2(nums.begin() + n / 2, nums.end());
        subset(arr1, left);
        subset(arr2, right);
        for (auto& i : right) {
            sort(i.second.begin(), i.second.end());
        }
        for (int i = 1; i <= n / 2; i++) {
            if ((tot * i) % n != 0)
                continue;
            long long target = ((i * tot) / n);
            for (int j = 0; j <= arr1.size(); j++) {
                int need = i - j;
                if (need < 0 || need > arr2.size())
                    continue;
                if (!left.count(j) || !right.count(need))
                    continue;

                for (auto k : left[j]) {
                    long long tar = target - k;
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