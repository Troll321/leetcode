class Solution {
public:
    int secondHighest(string s) {
        set<int, greater<int>> st;
        st.clear();
        for(char c:s) {if(c-'0'>10){continue ;}st.insert(c-'0');}
        if(st.size()<2){return -1;}
        auto it = st.begin();
        it++;
        return *it;
    }
};