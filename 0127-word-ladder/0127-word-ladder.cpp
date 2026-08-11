class Solution {
public:
    int ladderLength(string beginWord, string endWord,
                     vector<string>& wordList) {
        unordered_set<string> dict(wordList.begin(), wordList.end());
        if (!dict.count(endWord))
            return 0;
        unordered_set<string> begin{beginWord};
        unordered_set<string> end{endWord};
        int n = beginWord.length();
        int step = 1;
        while (!begin.empty() && !end.empty()) {
            unordered_set<string> next;
            if (begin.size() > end.size())
                swap(begin, end);
            for (string res : begin) {
                for (int i = 0; i < n; i++) {
                    char orig = res[i];
                    for (char ch = 'a'; ch <= 'z'; ch++) {
                        if (ch == orig)
                            continue;
                        res[i] = ch;
                        if (end.count(res))
                            return step + 1;
                        if (dict.count(res)) {
                            next.insert(res);
                            dict.erase(res);
                        }
                    }
                    res[i] = orig;
                }
            }
            begin = next;
            step++;
        }
        return 0;
    }
};