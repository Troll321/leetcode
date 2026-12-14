const int MAXN = 1e3 + 5;
int cont[MAXN][MAXN];
class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int ans = 0;
        const int n=grid.size();
        const int m=grid[0].size();
        // Pre proc
        for(int i=1;i<=n;i++) {
            cont[i][0]=0;
            cont[i][m+1]=0;
            for(int j=m;j>=1;j--) {
                int now = grid[i-1][j-1];
                if(now == 0) {cont[i][j] = 0;}
                else {cont[i][j] = cont[i][j+1]+1;}
            }
        }
        for(int i=1;i<=n;i++) {
            for(int j=1;j<=m;j++) {
                int mxh = min(min(j, m-j+1), n-i+1);
                for(int k=1; k<=mxh; k++) {
                    if(cont[i+k-1][j-k+1] >= (2*k-1)) {
                        if(k>1){ans++;}
                    }
                    else {break ;}
                }

                mxh = min(min(j, m-j+1), i);
                for(int k=1; k<=mxh; k++) {
                    if(cont[i-k+1][j-k+1] >= (2*k-1)) {
                        if(k>1){ans++;}
                    }
                    else {break ;}
                }
            }
        }
        return ans;
    }
};