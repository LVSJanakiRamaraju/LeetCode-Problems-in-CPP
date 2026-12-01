
class Solution {
public:
    using ll = long long;
    const ll LIMIT = 2000000000LL;

    ll getLCM(ll a, ll b) {
        ll g = gcd(a, b);

        // Avoid multiplication overflow.
        if (a / g > LIMIT / b)
            return LIMIT + 1;

        return (a / g) * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab = getLCM(a, b);
        ll bc = getLCM(b, c);
        ll ac = getLCM(a, c);
        ll abc = getLCM(ab, c);

        ll low = 1, high = LIMIT;

        while (low < high) {
            ll mid = low + (high - low) / 2;

            ll count = mid / a + mid / b + mid / c
                     - mid / ab - mid / bc - mid / ac
                     + mid / abc;

            if (count >= n)
                high = mid;
            else
                low = mid + 1;
        }

        return (int)low;
    }
};
