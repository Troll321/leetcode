#define fi first
#define se second
typedef long long ll;
typedef pair<ll,ll> pll;
const ll MAXN = 1e5 + 5;

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        ll ans = 0;
        vector<pll> vec = {};
        for(int i=1; i<nums.size(); i++) {
            ll diff = nums[i]-nums[i-1];
            if(vec.empty()) {
                vec.push_back(make_pair(diff, 1));
                continue ;
            }
            if(diff == vec.back().fi) {vec.back().se++;}
            else {
                vec.push_back(make_pair(diff, 1));
            }
        }

        for(int i=0; i<vec.size(); i++) {
            pll now = vec[i];
            // {diff, len}
            ll ex = 0;
            // Coba expand kanan kiri
            
            // Kanan
            if(i+1<vec.size()) {
                if(vec[i+1].se == 1) {
                    if(i+2<vec.size()) {
                        ll ndiff = vec[i+2].fi + vec[i+1].fi - now.fi;
                        if(ndiff == now.fi) {    
                            if(
                                vec[i+2].se == 1 && 
                                (i+3)<vec.size()&&vec[i+3].fi == now.fi
                            ) {
                                ex = max(ex, 2ll+vec[i+3].se);
                            }
                            ex = max(ex, 2ll);
                        }
                    }
                }
                ex = max(ex, 1ll);
            }

            // Kiri
            if(i-1>=0) {
                if(vec[i-1].se == 1) {
                    if(i-2>=0) {
                        ll ndiff = vec[i-2].fi + vec[i-1].fi - now.fi;
                        if(ndiff == now.fi) {
                            if(
                                vec[i-2].se == 1 && 
                                (i-3)>=0&&vec[i-3].fi == now.fi
                            ) {
                                ex = max(ex, 2ll+vec[i-3].se);
                            }
                            ex = max(ex, 2ll);
                        }
                    }
                }
                ex = max(ex, 1ll);
            }
            ans = max(ans, now.se + ex);
        }
        return ans+1ll;
    }
};