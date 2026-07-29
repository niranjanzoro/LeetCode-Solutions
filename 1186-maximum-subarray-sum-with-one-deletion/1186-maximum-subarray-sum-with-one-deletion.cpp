class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int n = arr.size();
        vector<int> front(n, -1), back(n, -1);
        int res = INT_MIN;
        front[0]=arr[0];
        for (int i = 1; i < n; i++) {
            front[i] = max(front[i-1]+arr[i],arr[i]);
        }
        back[n-1]=arr[n-1];
        for (int i = n-2; i >=0; i--) {
            back[i] = max(arr[i],back[i+1]+arr[i]);
        }
        for(auto &i:front)
         res=max(res,i);
        for(int i=1;i<n-1;i++)
         res=max(res,front[i-1]+back[i+1]);
        return res;
    }
};