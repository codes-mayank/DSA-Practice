class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        const int MOD = 1e9+7;
        int n = nums.size();
        vector<vector<int>> dp(n, vector<int>(102));
        for (int i=1; i<=nums[0]; i++) dp[0][i] = 1;
        for (int i = 1; i < n; i++){
            for (int j=1; j<=nums[i]; j++) {
                dp[i][j] = ((long long)dp[i-1][j] + dp[i-1][j-1] + dp[i-1][j+1])%MOD;
            }
        }
        int ans = 0;
        for (int i=1; i<=nums[n-1]; i++) ans = (ans + (long long)dp[n-1][i])%MOD;
        return ans;
    }
};