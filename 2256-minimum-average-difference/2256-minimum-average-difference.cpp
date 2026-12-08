typedef long long ll;
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        ll n = nums.size(), pref = 0, suff = 0;
        ll id = -1, mn = -1;
        for(int i = 0; i < n; i++) {
            suff += nums[i];
        }
        for(ll i = 0; i < n; i++) {
            ll now = nums[i];
            pref += now;
            suff -= now;
            ll hasil = abs(pref/(i+1ll) - ((i == (n-1)) ? 0ll : suff/(n-i-1ll)));
            if(id == -1 || hasil < mn) {
                id = i;
                mn = hasil;
            }
        }
        return id;
    }
};