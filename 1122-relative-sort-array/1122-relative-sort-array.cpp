class Solution {
public:
    unordered_map<int, int> mp;
    bool rankcmpr(int a, int b) {
        bool exista = mp.count(a);
        bool existb = mp.count(b);
        if (exista && existb)
            return mp[a] < mp[b];
        if (exista)
            return true;
        if (existb)
            return false;
        return a < b;
    }
    void mergesort(vector<int>& arr, int l, int mid, int h) {
        vector<int> temp;
        int i = l, j = mid + 1;
        while (i <= mid && j <= h) {
            if (rankcmpr(arr[i], arr[j])) {
                temp.push_back(arr[i++]);
            } else
                temp.push_back(arr[j++]);
        }
        while (i <= mid) {
            temp.push_back(arr[i++]);
        }
        while (j <= h) {
            temp.push_back(arr[j++]);
        }
        for (int k = 0; k < temp.size(); k++)
            arr[l + k] = temp[k];
    }
    void merge(vector<int>& arr, int i, int j) {
        if (i < j) {
            int mid = i + (j - i) / 2;
            merge(arr, i, mid);
            merge(arr, mid + 1, j);
            mergesort(arr, i, mid, j);
        }
    }
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        for (int i = 0; i < arr2.size(); i++)
            mp[arr2[i]] = i;
        merge(arr1, 0, arr1.size() - 1);
        return arr1;
    }
};