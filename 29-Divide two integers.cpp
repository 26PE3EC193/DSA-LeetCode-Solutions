int divide(int dividend, int divisor) {
    if (dividend == -2147483648 && divisor == -1) return 2147483647;
    int sign = (dividend < 0) ^ (divisor < 0) ? -1 : 1;
    long a = labs(dividend);
    long b = labs(divisor);
    long ans = 0;
    while (a >= b) {
        long temp = b, multiple = 1;
        while (a >= (temp << 1)) {
            temp <<= 1;
            multiple <<= 1;
        }
        a -= temp;
        ans += multiple;
    }
    if (sign == 1) return ans;
    else return -ans;
}