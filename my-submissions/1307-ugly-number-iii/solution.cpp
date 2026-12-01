using ll = long long;
class Solution {
public:


    int nthUglyNumber(ll n, ll a, ll b, ll c) {
        ll ab = lcm(a,b);
        ll bc = lcm(b,c);
        ll ac = lcm(a,c);
        ll abc = lcm(ab,c);

        auto freq = [&](ll y){
            return y / a + y / b + y / c - y/ab - y/bc - y/ac + y/abc;
        };

        int low = 1;
        int high = min(1LL * min({a,b,c}) * n, 2000000000LL);

        while(low < high){
            int mid = low + (high - low)/2;
            if(freq(mid) < n){
                low = mid + 1;
            }
            else{
                high = mid;
            }
        }
        return (int)low;
    }
};
