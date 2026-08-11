class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        unordered_set<string> dict(deadends.begin(), deadends.end());
        if (dict.count("0000"))
            return -1;
        queue<string> q;
        int step = 0;
        q.push("0000");
        dict.insert("0000");
        while (!q.empty()) {
            int si = q.size();
            while (si--) {
                string res = q.front();
                q.pop();
                cout << res << " " << endl;
                if (res == target)
                    return step;
                for (int i = 0; i < 4; i++) {
                    char orig = res[i];
                    res[i] = (orig - '0' + 1) % 10 + '0';
                    if (!dict.count(res)) {
                        q.push(res);
                        dict.insert(res);
                    }
                    res[i] = (orig - '0' + 9) % 10 + '0';
                    if (!dict.count(res)) {
                        q.push(res);
                        dict.insert(res);
                    }
                    res[i] = orig;
                }
            }
            step++;
        }
        return -1;
    }
};