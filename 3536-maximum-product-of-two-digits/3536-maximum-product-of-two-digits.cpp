class Solution {
public:
    int maxProduct(int n) {
        string res=to_string(n);
        sort(res.begin(),res.end());
        int x=res.length();
        return (res[x-1]-'0')*(res[x-2]-'0');
    }
};