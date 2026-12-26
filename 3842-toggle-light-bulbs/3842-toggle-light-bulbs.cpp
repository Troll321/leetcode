bool arr[101];
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        for(int now:bulbs) {
            arr[now] = (arr[now]+1)%2;
        }
        vector<int> ans = {};
        for(int now=1;now<=100;now++) {
            if(arr[now]){ans.push_back(now); arr[now]=false;}
        }
        return ans;
    }
};