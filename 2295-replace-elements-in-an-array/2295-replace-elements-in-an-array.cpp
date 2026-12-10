typedef long long ll;
const ll MAXN = 1e6 + 5;
ll nti[MAXN], arr[MAXN];
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        memset(nti, 0, sizeof(nti));
        memset(arr, 0, sizeof(arr));
        for(int i=0; i < nums.size(); i++) {
            nti[nums[i]] = i+1;
            arr[i+1] = nums[i];
        }
        for(int i=0; i < operations.size(); i++) {
            ll a = operations[i][0];
            ll b = operations[i][1];
            ll ia = nti[a];
            arr[ia] = b;
            nti[a] = 0;
            nti[b] = ia;
        }
        vector<int> ans = {};
        for(int i = 1; i <= nums.size(); i++) {
            ans.push_back(arr[i]);
        }
        return ans;
    }
};