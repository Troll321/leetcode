#define fi first
#define se second
typedef long long ll;
typedef pair<ll,ll> pll;
const ll MAXN = 22 + 5;
const ll MAXMASK = (1 << 22) + 5;
ll n, nts[MAXN], tunjuk[MAXN], dp[MAXMASK];

ll gospers_hack(ll n) {
  ll c = n & -n;
  ll r = n + c;
  return (((r^n)>>2)/c) | r;
}

class Solution {
public:
    int maxProfit(int n_, vector<vector<int>>& edges, vector<int>& score) {
        n = n_;
        memset(tunjuk, 0, sizeof(tunjuk));
        memset(dp, 0, sizeof(dp));
        for(int i=0;i<edges.size();i++) {
            tunjuk[edges[i][1]] += (1 << edges[i][0]);
        }
        for(int i=0;i<n;i++) {nts[i]=score[i];}
        ll endMask = (1<<n)-1ll;

        for(ll nyala=0;nyala<n;nyala++){
            if(nyala==0) {
                for(ll i=0;i<n;i++){if(tunjuk[i] == 0){dp[1<<i]=nts[i];}}
                continue ;
            }
            ll mask = (1 << nyala)-1ll;
            while(mask <= endMask) {
                // Process this
                if(dp[mask] == 0) {
                    mask = gospers_hack(mask);
                    continue ;
                }

                for(ll i=0;i<n;i++) {
                    if(((1<<i)&mask) == 0 && (tunjuk[i]&mask) == tunjuk[i]) {
                        ll nxtMask = mask+(1<<i);
                        dp[nxtMask] = max(dp[nxtMask], dp[mask] + (nyala+1ll)*nts[i]);
                    }
                }
                
                mask = gospers_hack(mask);
            }
        }
        return dp[endMask];
    }
};