class Solution {
public:
    int minMovesToMakePalindrome(string s) {
        int i = 0;
        int j = s.length() - 1;
        int ans = 0;
        while (i < j) {
            int k = j;
            while (k > i && s[i] != s[k]) {
                k--;
            }
            if (i == k) {
                swap(s[i], s[i + 1]);
                ans++;
            } else {
                while (k < j) {
                    swap(s[k], s[k + 1]);
                    k++;
                    ans++;
                }
                i++;
                j--;
            }
        }
        return ans;
    }
};