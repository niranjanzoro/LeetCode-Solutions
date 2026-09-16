class Solution {
    public String[] uncommonFromSentences(String s1, String s2) {
        Map<String, Integer> mp = new HashMap<>();
        String[] words1 = s1.split(" ");
        String[] words2 = s2.split(" ");
        for (String s : words1)
            mp.put(s, mp.getOrDefault(s, 0) + 1);
        for (String s : words2)
            mp.put(s, mp.getOrDefault(s, 0) + 1);
        List<String> li = new ArrayList<>();
        for (Map.Entry<String, Integer> entry : mp.entrySet()) {
            if (entry.getValue() == 1)
                li.add(entry.getKey());
        }
        return li.toArray(new String[0]);
    }
}