typedef long long ll;
vector<ll> occ[26];
ll n, ans = 0;
class Solution {
public:
    long long appealSum(string s) {
        ans = 0;
        n = s.size();
        for(int i=0;i<26;i++) {
            occ[i].clear();
        }

        for(int i=1;i<=n; i++) {
            occ[s[i-1]-'a'].push_back(i);
        }

        for(int i=0;i<26;i++) {
            if(occ[i].empty()) {continue ;}
            occ[i].push_back(n+1);
            ans += n*(n+1ll)/2ll;
            for(int j=0;j<occ[i].size();j++) {
                ll bef = j==0?0:occ[i][j-1];
                ll sz = occ[i][j]-bef-1ll;
                ans -= sz*(sz+1ll)/2;
            }
        }
        return ans;
    }
};