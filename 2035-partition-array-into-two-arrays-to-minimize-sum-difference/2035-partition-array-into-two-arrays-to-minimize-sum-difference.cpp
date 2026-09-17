class Solution {
public:
    unordered_map<int, vector<long long>> left, right;
    void subset(vector<int>& arr, unordered_map<int, vector<long long>>& res) {
        int n = arr.size();
        for (int mask = 0; mask < (1 << n); mask++) {
            long long sum = 0;
            for (int i = 0; i < n; i++) {
                if (mask & (1 << i))
                    sum += arr[i];
            }
            int cnt = __builtin_popcount(mask);
            res[cnt].push_back(sum);
        }
    }
    int minimumDifference(vector<int>& nums) {
        vector<int> arr1, arr2;
        int n = nums.size();
        long long tot = accumulate(nums.begin(), nums.end(), 0LL);
        arr1.insert(arr1.begin(), nums.begin(), nums.begin() + n / 2);
        arr2.insert(arr2.begin(), nums.begin() + n / 2, nums.end());
        subset(arr1, left);
        subset(arr2, right);
        for (auto& i : right) {
            sort(i.second.begin(), i.second.end());
        }
        long long res = INT_MAX;
        long long target = tot / 2;
        for (auto& i : left) {
            int curr = i.first;
            int need = n / 2 - curr;
            if (right.count(need)) {
                for (auto j : i.second) {
                    long long tar = target - j;
                    auto mp = lower_bound(right[need].begin(),
                                          right[need].end(), tar);
                    if (mp != right[need].end()){
                        long long sum=j+*mp;
                        long long rem=tot-sum;
                        res = min(res, abs(sum-rem));
                    }
                        
                }
            }
        }
        return res;
    }
};