unordered_map<string, short> vis;
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vis.clear();
        vector<string> vec = {};
        for(string c:arr) {
            vis[c]++;
        }
        for(string c:arr) {
            if(vis[c] == 1) {vec.push_back(c);}
        }
        if(k>vec.size()){return "";}
        return vec[k-1];
    }
};