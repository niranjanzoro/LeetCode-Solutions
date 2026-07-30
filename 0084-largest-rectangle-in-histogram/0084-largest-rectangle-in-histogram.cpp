class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> st;
        long long res = 0;
        int n = heights.size();
        for (int i = 0; i <= n; i++) {
            int height = i == n ? 0 : heights[i];
            while (!st.empty() && heights[st.top()] > height) {
                int h = heights[st.top()];
                st.pop();
                int left = st.empty() ? -1 : st.top();
                res = max(res, 1ll * (i - left - 1) * h);
            }
            st.push(i);
        }
        return res;
    }
};