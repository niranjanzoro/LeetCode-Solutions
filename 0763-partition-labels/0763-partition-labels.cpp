class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> res;
        int n=s.length();
        unordered_map<char, int> mp;
        for (int i = 0; i < n; i++)
            mp[s[i]]=i;
        int end = 0,st=0;
        for (int i = 0; i < n; i++) {
           end=max(end,mp[s[i]]);
           if(end==i){
            res.push_back(i-st+1);
            st=i+1;
            end=0;
            };         
        }
        return res;
    }
};