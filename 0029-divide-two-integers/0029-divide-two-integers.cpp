class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == INT_MIN && divisor == -1)
            return INT_MAX;
        long long n = abs((long long)dividend);
        long long d = abs((long long)divisor);
        int sign = (dividend < 0) ^ (divisor < 0) ? -1 : 1;
        long long ans = 0;
        while (n >= d) {
            long long temp = d;
            long long count = 1;
            while (n >= (temp << 1)) {
                temp <<= 1;
                count <<= 1;
            }
            n -= temp;
            ans += count;
        }
        if (sign == -1) return -ans;
        return ans; 
    }
};