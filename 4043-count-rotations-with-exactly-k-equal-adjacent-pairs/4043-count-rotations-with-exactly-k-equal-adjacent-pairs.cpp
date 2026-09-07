class Solution {
public:
    int countRotations(string s, int k) {
        int res = 0;
        int n = s.length();
        if(n==1 )
         return k==1?1:0;
        int m = n;
        string temp = s;
        while (m--) {
            temp = temp.substr(1) + temp[0];
            int cnt = 0;
            for (int j = 0; j < n; j++) {
                if (temp[j] == temp[j + 1])
                    cnt++;
            }
            if (cnt == k)
                res++;
        }
        return res;
    }
};