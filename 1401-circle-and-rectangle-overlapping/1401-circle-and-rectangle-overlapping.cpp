class Solution {
public:
    bool checkOverlap(int radius, int xCenter, int yCenter, int x1, int y1,
                      int x2, int y2) {
        int xcl = max(x1, min(xCenter, x2));
        int ycl = max(y1, min(yCenter, y2));
        int d1 = abs(xCenter - xcl);
        int d2 = abs(yCenter - ycl);
        return d1 * d1 + d2 * d2 <= radius * radius;
    }
};