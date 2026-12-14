class Solution {
public:
    int divide(int dividend, int divisor) {
        if (divisor == 1) {
            return dividend;
        }
        if (divisor == -1 && dividend == INT_MIN) {
            return INT_MAX;
        }
        if (dividend == divisor) {
            return 1;
        }
        bool ispositive = (dividend < 0 == divisor < 0);
        long a = abs((long)dividend);
        long b = abs((long)divisor);
        long ans = 0;
        while (a >= b) {
            short q = 0;
            while (a > (b<<(q+1))) {
                q++;}
            ans += (1<<q);
            a -= (b<<q);
            
        }
        if (ans == (1<<31) && ispositive) {
            return INT_MAX;
        }
        return ispositive ? ans : -ans;
    }
};