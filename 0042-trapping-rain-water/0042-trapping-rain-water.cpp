class Solution {
public:
    int trap(vector<int>& height) {
        int i = 0, j = height.size() - 1;
        int lmax = INT_MIN, rmax = INT_MIN;
        int tot = 0;
        while (i < j) {
            lmax = max(lmax, height[i]);
            rmax = max(rmax, height[j]);
            if (lmax <= rmax) {
                tot += (lmax - height[i]);
                i++;
            } else {
                tot += (rmax - height[j]);
                j--;
            }
        }
        return tot;
    }
};