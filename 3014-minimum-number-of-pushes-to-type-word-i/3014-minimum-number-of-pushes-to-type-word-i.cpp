class Solution {
public:
    int minimumPushes(string word) {
        int cnt = word.length();
        int q=cnt/8;
        int rem=cnt%8;
        return (rem*(q+1))+( q*(q+1)*4);
    }
};