class Solution {
public:
    int kthFactor(int n, int k) {
        vector<int> div;
        for (int i = 1; i * i <= n; i++) {
            if (n % i == 0) {
                div.push_back(i);
                if (n / i != i)
                    div.push_back(n / i);
            }
        }
        sort(div.begin(), div.end());
        int x = div.size();
        if (x < k)
            return -1;
        return div[k - 1];
    }
};