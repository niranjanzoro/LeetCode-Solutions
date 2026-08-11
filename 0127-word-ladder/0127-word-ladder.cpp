class Solution {
public:
    int ladderLength(string beginWord, string endWord,
                     vector<string>& wordList) {
        unordered_set<string> dict(wordList.begin(), wordList.end());
        if (!dict.count(endWord))
            return 0;
        int n = beginWord.size();
        queue<string> q;
        int step = 1;
        q.push(beginWord);
        while (!q.empty()) {
            int si = q.size();
            while (si--) {
                string res = q.front();
                q.pop();
                if (res == endWord)
                    return step;
                for (int i = 0; i < n; i++) {
                    char orig = res[i];
                    for (char ch = 'a'; ch <= 'z'; ch++) {
                        if (ch == orig)
                            continue;
                        res[i] = ch;
                        if (dict.count(res)) {
                            q.push(res);
                            dict.erase(res);
                        }
                    }
                    res[i] = orig;
                }
            }
            step++;
        }
        return 0;
    }
};