class Solution {
public:
    int helper(int i, vector<int>& arr, int k, vector<int>& dp) {
        if (dp[i] != -1) return dp[i];
        int maxi = INT_MIN, ans = 0;
        for (int j=i; j<arr.size() && j<i+k; j++) {
            maxi = max(maxi, arr[j]);
            ans = max(ans, (maxi * (j-i+1)) + helper(j+1, arr,k, dp));
        }
        return dp[i] = ans;
    }

    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        vector<int> dp(arr.size()+1, -1);
        return helper(0, arr, k, dp);
    }
};