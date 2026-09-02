class Solution {
public:
    vector<int> longestObstacleCourseAtEachPosition(vector<int>& obs) {
        vector<int> res, temp;
        for (auto& i : obs) {
            int pos = upper_bound(temp.begin(), temp.end(), i) - temp.begin();
            if (pos == temp.size())
                temp.push_back(i);
            else
             temp[pos]=i;
            res.push_back(pos + 1);
        }
        return res;
    }
};