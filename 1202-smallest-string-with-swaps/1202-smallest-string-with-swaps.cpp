typedef long long ll;
const ll MAXN = 1e5 + 5;
ll n, parent[MAXN];
vector<char> chv[MAXN];
bool visited[MAXN]; 
string str;
void build(){
    for(int i = 1; i <= n; i++) {
        parent[i] = i;
        visited[i] = false;
        chv[i].clear();
        chv[i].push_back(str[i-1]);
    }
}
ll find(ll x){
    if(parent[x] == x) {return x;}
    parent[x] = find(parent[x]);
    return parent[x];
}
void join(ll x, ll y) {
    x = find(x);
    y = find(y);
    if(x == y) {return ;}
    if(chv[x].size() > chv[y].size()) {swap(x, y);}
    parent[x] = y;
    for(char nowc : chv[x]) {
        chv[y].push_back(nowc);
    }
}
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        str = s;
        n = s.size();
        build();
        for(int i = 0; i < pairs.size(); i++) {
            join(pairs[i][0]+1, pairs[i][1]+1);
        }
        string out = "";
        for(int i = 1; i <= n; i++) {
            ll root = find(i);
            if(!visited[root]) {
                visited[root] = true;
                sort(chv[root].begin(), chv[root].end(), greater<char>());
            }
            out.push_back(chv[root].back());
            chv[root].pop_back();
        }
        return out;
    }
};