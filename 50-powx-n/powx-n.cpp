class Solution {
public:
    double myPow(double x, int n) {
        double ans = 1 ;
        long long N = n;
        if (N < 0){
            N = -N;
        }
        for (long long i = N ; i > 0 ; i = i / 2){
            if (i % 2 == 1){
                ans = ans * x ;
            }
            x = x * x ;
        }
        if (n < 0){
            ans = 1 / ans;
        }
        return ans;
    }
};