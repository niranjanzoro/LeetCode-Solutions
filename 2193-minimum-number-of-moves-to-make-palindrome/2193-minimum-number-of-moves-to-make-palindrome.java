class Solution {
    public int minMovesToMakePalindrome(String st) {
        StringBuilder s = new StringBuilder(st);
        int i = 0;
        int j = s.length() - 1;
        int ans = 0;
        while (i < j) {
            int k = j;
            while (k > i && s.charAt(i) != s.charAt(k)) {
                k--;
            }
            if (i == k) {
                char temp = s.charAt(i);
                s.setCharAt(i, s.charAt(i+1));
                s.setCharAt(i+1, temp);
                ans++;
            } else {
                while (k < j) {
                    char temp = s.charAt(k);
                    s.setCharAt(k, s.charAt(k + 1));
                    s.setCharAt(k + 1, temp);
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