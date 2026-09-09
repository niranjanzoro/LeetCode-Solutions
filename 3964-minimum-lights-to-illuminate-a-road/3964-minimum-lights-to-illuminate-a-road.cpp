class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> sweep(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i]) {
                int st = max(0, i - lights[i]);
                int mx = min(n - 1, i + lights[i]);
                sweep[st]++;
                sweep[mx + 1]--;
            }
        }
        int res = 0;
        int curr = 0;
        for (int i = 0; i < n; i++) {
            curr += sweep[i];
            if (curr == 0) {
                curr++;
                res++;
                if (i + 3 < n)
                    sweep[i + 3]--;
            }
        }
        return res;
    }
};