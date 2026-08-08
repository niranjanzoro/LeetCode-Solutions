class Solution {
public:
    bool isValidSerialization(string preorder) {
        stringstream ss(preorder);
        string token;
        vector<string> res;
        while (getline(ss, token, ',')) {
            res.push_back(token);
        }
        stack<string> st;
        for (auto n : res) {
            st.push(n);
            while (st.size() >= 3) {

                string a, b, c;
                a = st.top();
                st.pop();
                b = st.top();
                st.pop();
                c = st.top();
                st.pop();
                if (a == "#" && b == "#" && c != "#")
                    st.push("#");
                else {
                    st.push(c);
                    st.push(b);
                    st.push(a);
                    break;
                }
            }
        }
        return st.size() == 1 && st.top() == "#";
    }
};