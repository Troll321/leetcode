class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int id = 0;
        for(int i = 0; i < words.size(); i++) {
            for(int j = 0; j < words[i].size(); j++) {
                if(id >= s.size()){return false;}
                if(s[id] != words[i][j]) {return false;}
                id++;
            }
            if(id >= s.size()){break ;}
        }
        if(id < s.size()) {return false;}
        return true;
    }
};