class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c){
        
        long long l = 1;
        long long r = 2e9;

        long long ab = lcm((long long)a, (long long)b);
        long long bc = lcm((long long)b, (long long)c);
        long long ac = lcm((long long)a, (long long)c);

        long long abc = lcm(ab, (long long)c);

        while (l < r) {
            long long mid = l + (r - l) / 2;

            long long count = mid / a + mid / b + mid / c
                            - mid / ab - mid / bc - mid / ac
                            + mid / abc;

            if (count < n) {
                l = mid + 1;
            }
            else {
                r = mid;
            }
        }

        return l;
    }
};