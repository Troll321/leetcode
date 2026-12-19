typedef long long ll;
const ll MAXN = 1000 + 5;
const ll MAX = 1e18;
ll dp[MAXN], c[MAXN], a[MAXN];
class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k_) {
        ll k = k_, n = nums.size();
        memset(dp, 0, sizeof(dp));

        a[0]=0;
        c[0]=0;
        for(int i = 1; i <= n; i++) {
            a[i] = a[i-1]+nums[i-1];
            c[i] = c[i-1]+cost[i-1];
        }

        dp[0] = 0;
        for(int i = 1; i <= n; i++) {
            dp[i] = MAX;
            for(int j = 0; j < i; j++) {
                dp[i] = min(dp[i], dp[j] + (c[n]-c[j])*k + a[i]*(c[i]-c[j]));
            }
        }

        return dp[n];
    }
};