class Solution {
    int[] dp;
    int n;

    int rec(String[] stickers, String target, int mask) {
        if (mask == dp.length - 1)
            return 0;
        if (dp[mask] != -1)
            return dp[mask];
        int ans = Integer.MAX_VALUE;
        for (String s : stickers) {
            int newmask = mask;
            for (char c : s.toCharArray()) {
                for (int i = 0; i < n; i++) {
                    if ((newmask & (1 << i)) != 0)
                        continue;
                    if (c == target.charAt(i)) {
                        newmask |= (1 << i);
                        break;
                    }
                }
            }
            if (mask != newmask) {
                int res = rec(stickers, target, newmask);
                if (res != Integer.MAX_VALUE)
                    ans = Math.min(ans, res + 1);
            }
        }
        return dp[mask] = ans;
    }
    public int minStickers(String[] stickers, String target) {
        n = target.length();
        dp = new int[1 << n];
        for (int i = 0; i < (1 << n); i++)
            dp[i] = -1;
        int ans = rec(stickers, target, 0);
        return ans == Integer.MAX_VALUE ? -1 : ans;
    }
}