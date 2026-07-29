class Solution {
public:
    long long maximumValue(int n, int s, int m) {
        if(n==1)
             return s;
        n/=2;
        return 1ll*(s+m+(1ll*(n-1)*(m-1)));
    }
};