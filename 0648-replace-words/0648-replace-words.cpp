class Solution {
public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        string res;
        stringstream word(sentence);
        unordered_set<string>dict(dictionary.begin(),dictionary.end());
        string s;
        while (word >> s) {
            res += " ";
            int n = s.length();
            string temp;
            bool flag = true;
            for (int i = 0; i < n; i++) {
                temp += s[i];
                if (dict.count(temp)) {
                    res += temp;
                    flag = false;
                    break;
                }
            }
            if (flag)
                res += s;
        }
        return res.substr(1);
    }
};