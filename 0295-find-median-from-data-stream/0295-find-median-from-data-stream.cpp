class MedianFinder {
public:
    vector<int> med;
    int si;
    int lower(int i, int j, int val) {
        while (i <= j) {
            int mid = i + (j - i) / 2;
            if (med[mid] <= val)
                i = mid + 1;
            else
                j = mid - 1;
        }
        return i;
    }
    MedianFinder() { si = 0; }

    void addNum(int num) {
        auto pos = lower(0, si - 1, num);
        med.insert(med.begin()+pos, num);
        si++;
    }

    double findMedian() {
        if (si % 2)
            return med[si / 2];
        return (med[si / 2 - 1] + med[si / 2]) / 2.0;
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */