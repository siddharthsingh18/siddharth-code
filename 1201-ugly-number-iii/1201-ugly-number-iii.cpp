class Solution {
public:
    long long lcmCap(long long x, long long y) {
        long long val = (x / gcd(x, y)) * y;
        return min(val, 2000000001LL);
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcmCap(a, b);
        long long bc = lcmCap(b, c);
        long long ac = lcmCap(a, c);

        long long abc = lcmCap(ab, c);

        long long low = 1, high = 2000000000LL;

        while (low < high) {
            long long mid = low + (high - low) / 2;

            long long count =
                mid / a + mid / b + mid / c
                - mid / ab - mid / bc - mid / ac
                + mid / abc;

            if (count >= n)
                high = mid;
            else
                low = mid + 1;
        }

        return low;
    }
};