class Solution {
public:
    string simplifyPath(string path) {
        string res;
        string temp;
        stack<string> st;
        for (int i = 0; i <= path.size(); i++) {
            if (i == path.size() || path[i] == '/') {
                if (temp == "" || temp == ".") {
                    temp="";
                    continue;
                } else if (temp == "..") {
                    if (!st.empty())
                        st.pop();
                } else
                    st.push(temp);

                temp = "";
            } else
                temp += path[i];
        }
        while (!st.empty()) {
            res = "/" + st.top() + res;
            st.pop();
        }
        return res.empty() ? "/" : res;
    }
};