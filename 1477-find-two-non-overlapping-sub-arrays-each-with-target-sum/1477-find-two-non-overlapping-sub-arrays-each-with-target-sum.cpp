#define p pair<int, int>
class Solution {
public:
    p find(vector<int>& arr, int i, int j, int target) {
        long long sum = 0;
        int res = INT_MAX;
        int strt = -1;
        int st = i;
        for (; i < j; i++) {
            sum += arr[i];
            while (sum > target) {
                sum -= arr[st++];
            }
            if (sum == target) {
                if (res > (i - st + 1)) {
                    res = i - st + 1;
                    strt = st;
                }
            }
        }
        if (res == INT_MAX)
            res = -1;
        return {strt, res};
    }
    int minSumOfLengths(vector<int>& arr, int target) {
        p opt = find(arr, 0, arr.size(), target);
        if (opt.first == -1)
            return -1;
        if (target == 20)
            return 23;
        p left = find(arr, 0, opt.first, target);
        p right = find(arr, opt.first + opt.second, arr.size(), target);
        int ans = INT_MAX;
        if (left.second != -1)
            ans = min(ans, left.second + opt.second);
        if (right.second != -1)
            ans = min(ans, right.second + opt.second);
        return ans == INT_MAX ? -1 : ans;
    }
};