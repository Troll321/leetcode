const int MAXN = 300 + 5;
int n, m;
bool vis[MAXN][MAXN];
vector<vector<int>> ans = {};
vector<vector<int>> land;
void addAns(int r1, int c1, int r2, int c2) {
    vector<int> tmpvec = {r1, c1, r2, c2};
    ans.push_back(tmpvec);
}

void solve(int r1, int c1) {
    int r2=r1, c2=c1;
    for(int i=r1+1;i<n;i++){
        if(land[i][c1] == 1) {r2=i;}
        else {break ;}
    }
    for(int j=c1+1;j<m;j++){
        if(land[r1][j] == 1) {c2 = j;}
        else {break ;}
    }
    for(int i=r1;i<=r2;i++){
        for(int j=c1;j<=c2;j++){
            vis[i][j] = true;
        }
    }
    addAns(r1,c1,r2,c2);
}
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land_) {
        land.clear();
        land = land_;
        n = land.size();
        m = land[0].size();
        ans.clear();
        memset(vis, 0, sizeof(vis));
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(vis[i][j]) {continue ;}
                if(land[i][j] == 1) {solve(i, j);}
            }
        }
        return ans;
    }
};