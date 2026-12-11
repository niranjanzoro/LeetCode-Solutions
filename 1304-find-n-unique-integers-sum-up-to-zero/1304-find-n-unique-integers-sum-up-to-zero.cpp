class Solution {
public:
    vector<int> sumZero(int n) {
        vector<int>arr(n,0);
        int i=0,j=n-1;
        while(i<j)
        {
            int x=i+1;
             arr[i++]=x;
             arr[j--]=-x;
        }
        return arr;
    }
};