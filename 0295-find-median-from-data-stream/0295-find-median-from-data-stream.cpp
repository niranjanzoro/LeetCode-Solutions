class MedianFinder {
public:
    vector<int>med;
    int si;
    MedianFinder() {
        si=0;
    }
    
    void addNum(int num) {
        auto pos= lower_bound(med.begin(),med.end(),num);
        med.insert(pos,num);
        si++;
    }
    
    double findMedian() {
        if(si%2)
         return med[si/2];
        return (med[si/2-1]+med[si/2])/2.0;
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */