class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_set<char> mp;
        for (auto i : jewels)
            mp.insert(i);
        int cnt = 0;
        for (auto j : stones)
            if (mp.count(j))
                cnt++;
        return cnt;
    }
};