class Solution {
    public int minMovesToMakePalindrome(String st) {
        char[] s = st.toCharArray();
        int i = 0;
        int j = st.length() - 1;
        int ans = 0;
        while (i < j) {
            int k = j;
            while (k > i && s[i] != s[k]) {
                k--;
            }
            if (i == k) {
                char temp = s[i];
                s[i] = s[i + 1];
                s[i + 1] = temp;
                ans++;
            } else {
                while (k < j) {
                    char temp = s[k];
                    s[k] = s[k + 1];
                    s[k + 1] = temp;
                    k++;
                    ans++;
                }
                i++;
                j--;
            }
        }
        return ans;
    }
}