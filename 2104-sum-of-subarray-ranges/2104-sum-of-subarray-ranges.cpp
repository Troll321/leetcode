typedef long long ll;
const ll MAXN = 1e3 + 5;
const ll LOG = 10;
const ll MAXLOG = LOG + 5;

ll n, mp[2][MAXLOG][MAXN];

ll getMsb(ll x) {
    ll out = 0;
    while(x > 1) {
        x = x >> 1;
        out++;
    }
    return out;
}

ll calc(ll l, ll r) {
    // Get MSB (r-l+1)
    ll msb = getMsb(r-l+1);
    ll mx = max(mp[1][msb][l], mp[1][msb][r-(1 << msb)+1]);
    ll mn = min(mp[0][msb][l], mp[0][msb][r-(1 << msb)+1]);
    return mx-mn;
}

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        n = nums.size();
        for(int i = 0; i <= LOG; i++) {
            for(int j = 1; j <= n-(1<<i)+1; j++) {
                if(i == 0) {
                    mp[0][i][j] = nums[j-1];
                    mp[1][i][j] = nums[j-1];
                    continue ;
                }
                mp[0][i][j] = min(mp[0][i-1][j], mp[0][i-1][j+(1<<(i-1))]);
                mp[1][i][j] = max(mp[1][i-1][j], mp[1][i-1][j+(1<<(i-1))]);
            }
        }
        
        ll ans = 0;
        for(int i=1; i<=n; i++) {
            for(int j=i; j<=n; j++) {
                ans += calc(i, j);
            }
        }
        return ans;
    }
};