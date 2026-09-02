class Solution {
public:
    vector<int> resultsArray(vector<int>& arr, int k) {
        vector<int> res;
        int n = arr.size();
        int fail = -1;
        for (int i = 1; i < n; i++) {
            if (arr[i - 1] + 1 != arr[i])
                fail = i;
            if (i >= k-1) {
                if (fail > i - k + 1)
                    res.push_back(-1);
                else
                    res.push_back(arr[i]);
            }
        }
        if(k==1) 
         return arr;
        return res;
    }
};