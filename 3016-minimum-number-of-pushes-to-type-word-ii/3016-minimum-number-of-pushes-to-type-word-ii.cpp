class Solution {
public:
    int minimumPushes(string word) {
        vector<int> freq(26, 0);
        for (auto& i : word)
            freq[i - 'a']++;
        priority_queue<int> pq;
        for (auto& i : freq)
            if (i != 0)
                pq.push(i);
        int cnt = 0;
        int x = 1;
        while (pq.size() >= 8) {
            for (int i = 0; i < 8; i++) {
                cnt += (x * pq.top());
                pq.pop();
            }
            x++;
        }
        while (!pq.empty()) {
            cnt += (x * pq.top());
            pq.pop();
        }
        return cnt;
    }
};