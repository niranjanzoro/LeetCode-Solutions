class Solution {
public:
    int numberOfRounds(string loginTime, string logoutTime) {
        auto convert = [](string s) {
            return stoi(s.substr(0, 2)) * 60 + stoi(s.substr(3));
        };
        int start = convert(loginTime);
        int end = convert(logoutTime);
        if (end < start)
            end += 1440;
        start = (start + 14) / 15;
        end /= 15;
        return max(0, end - start);
    }
};