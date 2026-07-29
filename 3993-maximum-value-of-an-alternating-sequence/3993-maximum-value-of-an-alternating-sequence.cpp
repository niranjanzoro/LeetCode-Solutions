class Solution {
public:
    long long maximumValue(int n, int s, int m) {
        if(n==1)
             return s;
        return 1ll*(s+(1ll*(n/2)*(m-1)+1));
    }
};