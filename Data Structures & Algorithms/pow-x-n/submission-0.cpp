class Solution {
public:
    double myPow(double x, int n) {
        int b = std::abs(n);

        double res = 1;
        for (; b; b /= 2, x = x * x) {
            if (b & 1) {
                res = res * x;
            }
        }
        
        return n > 0 ? res : 1 / res;
    }
};
