class Solution {
public:
    string resultingString(string s) {
        string out = "";
        for(char now : s) {
            if(out.empty()) {out.push_back(now);}
            else if(abs(out.back() - now) % 24 == 1) {out.pop_back();}
            else {out.push_back(now);}
        }
        return out;
    }
};