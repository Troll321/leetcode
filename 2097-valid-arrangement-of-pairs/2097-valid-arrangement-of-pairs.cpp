#define fi first
#define se second
typedef long long ll;
typedef pair<ll,ll> pll;
const ll MAXM = 1e5 + 5;

unordered_map<ll,ll> ntoi;
vector<ll> itonVec;

ll n, m;
vector<ll> adjl[MAXM];
// nxt
ll deg[MAXM][2];
// {in, out}

void dfs(ll now, vector<ll>& vec) {
    vec.push_back(now);
    if(adjl[now].empty()) {return ;}
    ll tmp = adjl[now].back();
    adjl[now].pop_back();
    dfs(tmp, vec);
}

vector<vector<int>> answer(vector<ll> nodes) {
    vector<vector<int>> out = {};
    for(int i = 0; i<(int)nodes.size()-1; i++) {
        vector<int> tmp = {};
        tmp.push_back(itonVec[nodes[i]-1]);
        tmp.push_back(itonVec[nodes[i+1]-1]);
        out.push_back(tmp);
    }
    return out;
}


bool isFree(ll node) {
    return adjl[node].empty();
}

vector<ll> solve(ll now) {
    vector<ll> vec = {}, out = {};
    dfs(now, vec);
    for(ll now : vec) {
        if(isFree(now)) {
            out.push_back(now);
            continue ;
        }
        vector<ll> tmp = solve(now);
        for(ll now2:tmp) {out.push_back(now2);}
    }
    return out;
}

class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        // Reset
        ntoi.clear();
        itonVec.clear();

        // Set
        m = pairs.size();
        for(int i = 0; i < pairs.size(); i++) {
            itonVec.push_back(pairs[i][0]);
            itonVec.push_back(pairs[i][1]);
        }
        sort(itonVec.begin(), itonVec.end());
        itonVec.erase(unique(itonVec.begin(), itonVec.end()), itonVec.end());
        n = itonVec.size();
        for(int i=1; i<=n; i++) {
            ntoi[itonVec[i-1]] = i;
            adjl[i].clear();deg[i][0]=0;deg[i][1]=0;
        }

        for(int i=0;i < pairs.size(); i++) {
            adjl[ntoi[pairs[i][0]]].push_back(ntoi[pairs[i][1]]);
            deg[ntoi[pairs[i][0]]][1]++;
            deg[ntoi[pairs[i][1]]][0]++;
        }

        // Pattern 1
        for(int i=1;i<=n;i++) {
            if(deg[i][1] > deg[i][0]) {
                return answer(solve(i));
            }
        }

        // Pattern 2
        return answer(solve(1));
    }
};