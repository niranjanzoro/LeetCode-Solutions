class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        int n = arr.size();
        vector<int> precomp(n), res;
        precomp[0] = arr[0];
        for (int i = 1; i < n; i++)
            precomp[i] = precomp[i - 1] ^ arr[i];
        for (auto& i : queries) {
            int left = i[0] == 0 ? 0 : precomp[i[0] - 1];
            int right = precomp[i[1]];
            res.push_back(left ^ right);
        }
        return res;
    }
};