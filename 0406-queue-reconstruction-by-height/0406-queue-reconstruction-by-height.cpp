class Solution {
public:
    vector<vector<int>> reconstructQueue(vector<vector<int>>& people) {
        sort(people.begin(), people.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 if (a[0] == b[0])
                     return a[1] < b[1];
                 return a[0] > b[0];
             });
        vector<vector<int>>res;
        for(auto &i:people)
        {
            int pos=i[1];
            res.insert(res.begin()+pos,i);            
        }
        return res;
    }
};