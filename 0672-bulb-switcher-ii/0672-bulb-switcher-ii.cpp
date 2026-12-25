int fac[5] = {1, 1, 2, 6, 24};
int C(int n, int k) {
    return fac[n]/(fac[n-k]*fac[k]);
}
int solve(int n, int presses) {
    int out = 0;
    for(int i = 0; i <= n; i++) {
        int diff = presses-i;
        if(diff >= 0 && diff % 2 == 0) {
            out += C(n,i);
        }
    }
    return out;
}
class Solution {
public:
    int flipLights(int n, int presses) {
        int fam[4]={0,1,2,3};
        vector<int> vec[4];
        for(int i = 1; i<=n;i++) {
            vec[0].push_back(i);
            if(i%2 == 0){vec[1].push_back(i);}
            if(i%2 == 1){vec[2].push_back(i);}
            if((i-1) % 3 == 0) {vec[3].push_back(i);} 
        }
        for(int i=0; i<4;i++) {
            for(int j=i+1; j<4; j++) {
                if(vec[i] == vec[j]) {fam[j] = fam[i];}
            }
        }
        vector<int> filt = {};
        for(int i=0;i<4;i++) {
            filt.push_back(fam[i]);
        }
        sort(filt.begin(), filt.end());
        filt.erase(unique(filt.begin(), filt.end()), filt.end());
        return solve(filt.size(), presses);
    }
};