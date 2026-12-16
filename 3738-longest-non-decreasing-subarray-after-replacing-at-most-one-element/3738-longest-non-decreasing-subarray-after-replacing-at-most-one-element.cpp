const int MAXN = 1e5 + 5;
int n, dp[MAXN][3];

int solve(vector<int>& nums) {
    int ans = 1;
    dp[0][0]=0; // Sono mama
    dp[0][1]=0; // Pake di situ
    dp[0][2]=0; // Lanjut
    for(int i=1;i<=n;i++) {
        int now = nums[i-1];

        if(i == 1 || nums[i-1-1] > now) {
            dp[i][0] = 1;
        } else {
            dp[i][0] = dp[i-1][0]+1;
        }

        // Pake sekarang
        dp[i][1] = dp[i-1][0]+1;
        
        // lanjut yang sebelumnya
        dp[i][2] = 0;
        if(i-1 >= 1 && nums[i-1-1] <= now) {
            dp[i][2] = max(dp[i][2], dp[i-1][2]+1);
        }
        if(i-2 >= 1 && nums[i-2-1] <= now) {
            dp[i][2] = max(dp[i][2], dp[i-1][1]+1);
        }

        ans = max(ans, max(dp[i][0], max(dp[i][1], dp[i][2])));
    }
    return ans;
}

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        n = nums.size();
        int ans = solve(nums);
        vector<int> nnums = {};
        for(int i=n-1; i>=0; i--) {
            nnums.push_back(-nums[i]);
        }
        ans = max(ans, solve(nnums));
        return ans;
    }
};