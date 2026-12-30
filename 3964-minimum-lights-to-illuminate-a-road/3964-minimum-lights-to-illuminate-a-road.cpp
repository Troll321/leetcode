typedef long long ll;
const ll MAXN = 1e5 + 5;
ll n, pref[MAXN];
class Solution {
public:
    int minLights(vector<int>& lights) {
        n = lights.size();
        for(int i=0; i<=n+1; i++) {pref[i] = 0;}
        for(ll i=1; i<=n; i++) {
            ll now = lights[i-1];
            if(now == 0){continue ;}
            pref[max(1ll, i-now)]++;
            pref[min(n+1, i+now+1ll)]--;
        }
        for(int i=1; i<=n; i++) {
            pref[i] += pref[i-1];
        }
        ll ans = 0;
        for(int i=1; i<=n; i++) {
            if(pref[i] == 0) {
                ans++;
                i = i+3-1;
            }
        }
        return ans;
    }
};