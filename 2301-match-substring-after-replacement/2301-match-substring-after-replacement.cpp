typedef long long ll;
const ll MAXC = 10 + 26 + 26;
// 0123...ABC...abc
bool mps[MAXC+5][MAXC+5];

ll myctoi(char now) {
    if(now-'0'<=9){return now-'0';}
    else if(now-'A'<=25){return 10+(now-'A');}
    return 36+(now-'a');
}

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        memset(mps, 0, sizeof(mps));
        for(int i=0;i<=MAXC;i++) {mps[i][i] = true;}
        for(int i=0; i<mappings.size();i++) {
            mps[myctoi(mappings[i][0])][myctoi(mappings[i][1])] = true;
        }
        for(int i = 0; i < (int)s.size()-(int)sub.size()+1; i++) {
            bool flag = true;
            for(int j = 0; j < sub.size(); j++) {
                if(!mps[myctoi(sub[j])][myctoi(s[i+j])]) {
                    flag = false;
                    break ;
                }
            }
            if(flag) {return true;}
        }
        return false;
    }
};