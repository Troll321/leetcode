typedef long long ll;
class Solution {
public:
    int bulbSwitch(int n_) {
        ll n = n_;
        ll ans=0, l=0, r=n, mid;
        while(l<=r){
            mid = (l+r)/(ll)2;
            if(mid*mid > n) {
                r = mid-(ll)1;
            } else {
                l = mid+(ll)1;
                ans = mid;
            }
        }
        return ans;
    }
};