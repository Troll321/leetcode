const int MAXN = 1e5 + 10;
bool vis[MAXN];
class Solution {
public:
    int minimumBuckets(string str) {
        for(int i=0; i<str.size()+5;i++) {vis[i] = false;}
        int ans = 0;
        for(int i=0; i<str.size();i++) {
            char now = str[i];
            if(now == 'H' && !vis[i]) {
                if(i+1 >= str.size() || str[i+1] == 'H') {
                    // Put di belakang
                    if(i-1 >= 0 && str[i-1] == '.') {
                        ans++;
                        vis[i] = true;
                    } else {
                        return -1;
                    }
                } else if (i-1 < 0 || str[i-1] == 'H') {
                    // Put di depan
                    ans++;
                    vis[i] = true;
                    vis[i+2] = true;
                } else {
                    ans++;
                    vis[i] = true;
                    vis[i+2] = true;
                }
            }
        }
        return ans;
    }
};