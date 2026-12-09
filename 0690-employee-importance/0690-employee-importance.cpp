/*
// Definition for Employee.
class Employee {
public:
    int id;
    int importance;
    vector<int> subordinates;
};
*/

class Solution {
public:
    int sum = 0;
    unordered_map<int, Employee*> mp;
    void preorder(int id) {
        sum += mp[id]->importance;
        for (auto &j : mp[id]->subordinates)
            preorder(j);
    }
    int getImportance(vector<Employee*> emp, int id) {
        for (auto i : emp) {
            mp[i->id] = i;
        }
        preorder(id);
        return sum;
    }
};