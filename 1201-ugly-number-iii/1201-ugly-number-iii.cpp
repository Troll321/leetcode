typedef long long ll;
const ll MAX = 3e9;
ll a, b, c;

ll fpb(ll x, ll y) {
    if(y == 0) {return x;}
    return fpb(y, x%y);
}

ll kpk(ll x, ll y) {
    return x/fpb(x,y)*y;
}

ll cek(ll mid) {
    ll out = (mid/a)+(mid/b)+(mid/c);
    out -= (mid/kpk(a,b)) + (mid/kpk(a,c)) + (mid/kpk(b,c));
    out += mid/kpk(kpk(a,b),c);
    return out;
}
class Solution {
public:
    int nthUglyNumber(int n, int a_, int b_, int c_) {
        a = a_, b = b_, c = c_;
        ll l=1, r=MAX, mid, ans;
        while(l <= r) {
            mid=(l+r)/2ll;
            ll hasil = cek(mid);
            if(hasil < n) {
                l = mid+1ll;
            } else if (hasil > n) {
                r = mid-1ll;
            } else {
                ans = mid;
                r = mid-1ll;
            }
        }
        return ans;
    }
};