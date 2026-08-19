#define ll long long
class Solution {
public:
    void solve(vector<int>& arr, vector<ll>& mp) {
        int n = arr.size();
        int k = 1 << n;
        for (int i = 0; i < k; i++) {
            ll sum = 0;
            for (int pos = 0; pos < n; pos++) {
                if ((1 << pos) & i)
                    sum += arr[pos];
            }
            mp.push_back(sum);
        }
    }
    int minAbsDifference(vector<int>& nums, int target) {
        vector<int> arr1, arr2;
        vector<ll> mp1, mp2;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (i % 2)
                arr1.push_back(nums[i]);
            else
                arr2.push_back(nums[i]);
        }
        ll res = LLONG_MAX;
        solve(arr1, mp1);
        solve(arr2, mp2);
        sort(mp2.begin(), mp2.end());
        for (int i = 0; i < mp1.size(); i++) {
            ll need = target - mp1[i];
            auto it = lower_bound(mp2.begin(), mp2.end(), need);
            if (it != mp2.end())
                res = min(res, abs(target - (mp1[i] + *it)));
            if (it != mp2.begin()) {
                it--;
                res = min(res, abs(target - (mp1[i] + *it)));
            }
        }
        return res;
    }
};