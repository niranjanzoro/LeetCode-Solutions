class Solution {
    public int minimumDistance(int[] nums) {
        Map<Integer, List<Integer>> mp = new HashMap<>();
        for (int i = 0; i < nums.length; i++) {
            mp.computeIfAbsent(nums[i], k -> new ArrayList<>()).add(i);
        }
        int res = Integer.MAX_VALUE;
        for (int x : mp.keySet()) {
            if (mp.get(x).size() > 2) {
                List<Integer> li = mp.get(x);
                for (int i = 0; i < li.size() - 2; i++) {
                    int temp = Math.abs(li.get(i) - li.get(i+1)) + Math.abs(li.get(i+1) - li.get(i+2)) + Math.abs(li.get(i+2)- li.get(i));
                    res = Math.min(res, temp);
                }
            }
        }
        return res==Integer.MAX_VALUE?-1:res;
    }
}