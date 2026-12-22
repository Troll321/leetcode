#define fi first
#define se second
typedef long long ll;
typedef pair<ll,ll> pll;
ll cnt[26];
vector<pair<ll,char>> vec;
class Solution {
public:
    int minDeletion(string s, int k) {
        memset(cnt, 0, sizeof(cnt));
        vec.clear();
        for(char now:s) {cnt[now-'a']++;}
        for(int i=0;i<26;i++){vec.push_back({cnt[i], 'a'+i});}
        sort(vec.begin(), vec.end(), greater<pair<ll,char>>());
        ll ans = 0;
        while(vec.size()>k) {
            ans += vec.back().fi;
            vec.pop_back();
        }
        return ans;
    }
};