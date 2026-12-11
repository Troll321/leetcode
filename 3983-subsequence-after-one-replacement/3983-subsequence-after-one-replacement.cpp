typedef long long ll;
const ll MAXN = 1e5 + 5;

ll dp[MAXN][2];

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        ll n = t.size(), m = s.size();
        if(m>n){return false;}
        for(int i = 1; i<=n; i++) {
            dp[i][0] = 0;
            dp[i][1] = 0;
        }

        for(int i = 1; i<=n; i++) {
            char nowt = t[i-1];
            dp[i][0] = dp[i-1][0] + (nowt == s[dp[i-1][0]]);
            dp[i][1] = max(dp[i-1][0]+1ll, dp[i-1][1] + (nowt == s[dp[i-1][1]]) );
            if(dp[i][0] == m || dp[i][1] == m) {
                return true;
            }
        }

        return false;
    }
};