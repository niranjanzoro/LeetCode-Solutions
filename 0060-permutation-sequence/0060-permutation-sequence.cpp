class Solution {
public:
    static vector<int> fact;
    static bool flag;
    void precompute() {
        if (flag)
            return;
        fact.resize(10);
        fact[0] = 1;
        for (int i = 1; i < 10; i++)
            fact[i] = fact[i - 1] * i;
        flag = true;
    }
    string getPermutation(int n, int k) {
        precompute();
        vector<bool> vis(n + 1, false);
        string res;
        while (k != 0) {
            n--;
            int fct = fact[n];
            int digit = k % fct == 0 ? k / fct : k / fct + 1;
            int cnt = 0, id = -1;
            for (int i = 1; i < vis.size(); i++)
                if (!vis[i] && cnt < digit) {
                    id = i;
                    cnt++;
                }
            res += to_string(id);
            vis[id] = true;
            k = k % fct;
        }
        for (int i = vis.size() - 1; i > 0; i--)
            if (!vis[i])
                res += to_string(i);
        return res;
    }
};
vector<int> Solution::fact;
bool Solution::flag = false;
