class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        vector<int> res;
        for (auto& i : asteroids) {
            bool flag = true;
            if (i > 0) {
                st.push(i);
                continue;
            } else {
                while (!st.empty() && st.top() > 0 && st.top() < abs(i)) {
                    st.pop();
                }
                while (!st.empty() && st.top() > 0 && st.top() == abs(i)) {
                    st.pop();
                    flag = false;
                    break;
                }
                if (!flag)
                    continue;
                if (!st.empty() && st.top() > abs(i))
                    continue;
                else
                    st.push(i);
            }
        }
        while (!st.empty()) {
            res.push_back(st.top());
            st.pop();
        }
        reverse(res.begin(), res.end());
        return res;
    }
};