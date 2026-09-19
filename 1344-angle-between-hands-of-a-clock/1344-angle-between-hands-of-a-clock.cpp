class Solution {
public:
    double angleClock(int hour, int minutes) {
        double res=abs((30 * hour) -((11*minutes*1.0)/2));
        if(res>abs(360-res))
          res=abs(360-res);
        return res;
    }
};