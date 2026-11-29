typedef long long ll;
const ll MAXN = 1000 + 5;

ll n, parent[MAXN];
void build() {
    for(int i=0;i<=n;i++){parent[i] = i;}
}
ll find(ll x){
    if(parent[x] == x){return x;}
    parent[x] = find(parent[x]);
    return parent[x];
}
void join(ll x, ll y) {
    parent[find(x)]=find(y);
}

class Solution {
public:
    vector<bool> friendRequests(int n_, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        n = n_;
        build();
        vector<bool> ans = {};
        for(int i=0;i<requests.size();i++){
            bool tmp = true;
            ll x = find(requests[i][0]+1), y=find(requests[i][1]+1);
            if(x > y) {swap(x,y);}
            for(int j=0;x!=y && j<restrictions.size();j++){
                ll a=find(restrictions[j][0]+1), b=find(restrictions[j][1]+1);
                if(a > b) {swap(a,b);}
                if(x == a && y == b) {tmp = false; break ;}
            }
            if(tmp) {join(x,y);}
            ans.push_back(tmp);
        }
        return ans;
    }
};