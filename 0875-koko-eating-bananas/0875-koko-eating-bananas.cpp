class Solution {
public:
    bool check(long long w, vector<int>& piles, int hours) {
        long long cnt = 0;
        for (auto& i : piles)
            cnt += (i + w - 1) / w;
        return cnt > hours;
    }
   int minEatingSpeed(vector<int>& piles, int h) {
        int i = 1;
        int j = *max_element(piles.begin(), piles.end());
        int res = 0;
        while (i <= j) {
            long long mid = i + (j - i) / 2;
            if (check(mid, piles, h)) {
                i = mid + 1;
            } else {
                res = mid;
                j = mid - 1;
            }
        }
        return res;
    }
};