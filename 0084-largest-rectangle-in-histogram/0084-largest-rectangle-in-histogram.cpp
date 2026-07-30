class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<int> st;
        long long res = 0;
        for (int i = 0; i <= n; i++) {
            int heig = i == n ? 0 : heights[i];
            while (!st.empty() && heights[st.top()] > heig) {
                int h = heights[st.top()];
                st.pop();
                int left = st.empty() ? -1 : st.top();
                res = max(res, (1ll*(i - left - 1) * h));
            }
            st.push(i);
        }
        return res;
    }
};