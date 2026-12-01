class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcm(1LL*a, 1LL*b);
        long long ac = lcm(1LL*a, 1LL*c);
        long long bc = lcm(1LL*b, 1LL*c);
        long long abc = lcm(ab, 1LL*c);
        long long l = 1, r = 2e9;
        while (l<=r) {
            long long mid = l + (r-l)/2;
            long long cnt = mid / a;
            cnt += mid / b;
            cnt += (mid / c + mid/abc);
            cnt -= (mid/ab + mid/ac + mid/bc);
            if (cnt < n) l = mid + 1;
            else r = mid - 1;
        }
        return l;
    }
};