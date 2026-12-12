typedef long long ll;
const ll MAX = 1e5;
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        ll mx = 0, mx2 = 0;
        for(int now : nums) {
            now = abs(now);
            if(now > mx2) {mx2 = now;}
            if(mx2 > mx) {swap(mx, mx2);}
        }
        return mx*mx2*MAX;
    }
};