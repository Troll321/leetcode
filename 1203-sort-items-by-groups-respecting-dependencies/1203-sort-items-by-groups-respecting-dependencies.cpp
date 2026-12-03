typedef long long ll;
const ll MAXN = 3e4 + 5;
ll n, m, group[MAXN];
vector<ll> adjl[MAXN], adjg[MAXN], ansj[MAXN], ansg;
bool globalF = true;
vector<int> ans;

bool visited[MAXN], tmpvis[MAXN];
void dfs(ll now) {
    if(tmpvis[now]) {globalF = false; return ;}
    tmpvis[now] = true;
    visited[now] = true;

    for(ll nxt : adjl[now]) {
        if(tmpvis[nxt]) {globalF = false; return ;}
        if(visited[nxt]) {continue ;}
        dfs(nxt);
    }
    tmpvis[now] = false;
    ansj[group[now]].push_back(now);
}

void dfsG(ll now) {
    if(tmpvis[now]) {globalF = false; return ;}
    tmpvis[now] = true;
    visited[now] = true;

    for(ll nxt : adjg[now]) {
        if(tmpvis[nxt]) {globalF = false; return ;}
        if(visited[nxt]) {continue ;}
        dfsG(nxt);
    }
    tmpvis[now] = false;
    ansg.push_back(now);    
}

void print(vector<ll>& vec) {
    for(ll now:vec) {cout << now << " " ;}
    cout << "\n";
}

class Solution {
public:
    vector<int> sortItems(int n_, int m_, vector<int>& group_, vector<vector<int>>& beforeItems) {
        ans.clear();
        globalF = true;
        n = n_;
        m = m_;
        for(int i = 1; i <= n; i++) {
            adjl[i].clear();

            ll now = group_[i-1];
            if(now == -1) {now = m++;}
            group[i] = now+1;
        }
        for(int i=1; i<=m; i++) {
            adjg[i].clear();
            ansj[i].clear();
        }
        ansg.clear();
        for(int i=1; i<=n; i++) {
            tmpvis[i] = false;
            visited[i] = false;
            for(ll now : beforeItems[i-1]) {
                ll a = now+1, b = i;
                if(group[i] != group[now+1]) {
                    adjg[group[a]].push_back(group[b]);
                } else {
                    adjl[a].push_back(b);
                }
            }
        }
        for(int i=1; i<=m; i++) {
            sort(adjg[i].begin(), adjg[i].end());
            adjg[i].erase(unique(adjg[i].begin(), adjg[i].end()), adjg[i].end());
        }

        // Individu
        for(int i=1; i<=n; i++) {
            if(!visited[i]) {
                dfs(i);
                if(!globalF) {return ans;}
            }
        }

        // Group
        for(int i=1; i<=m; i++) {visited[i] = false;}
        for(int i=1; i<=m; i++) {
            if(!visited[i]) {
                dfsG(i);
                if(!globalF) {return ans;}
            }
        }

        for(int i=(ll)ansg.size()-1; i >= 0; i--) {
            ll nowg = ansg[i];
            for(int j=(ll)ansj[nowg].size()-1; j >= 0; j--) {
                ll now = ansj[nowg][j];
                ans.push_back(now-1);
            }
        }
        if(ans.size() != n) {
            ans.clear();
        }
        return ans;
    }
};