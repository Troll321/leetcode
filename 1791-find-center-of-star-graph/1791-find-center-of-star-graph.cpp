const int MAXN = 1e5 + 5;
bool arr[MAXN];
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        memset(arr, 0, sizeof(arr));
        for(int i=0;i<edges.size();i++){
            for(int j=0;j<2;j++){
                int now = edges[i][j];
                if(arr[now]){
                    return now;
                }
                arr[now] = true;
            }
        }
        return 1;
    }
};