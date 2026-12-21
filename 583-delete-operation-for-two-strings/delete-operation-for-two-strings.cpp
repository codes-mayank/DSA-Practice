class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int n1 = text1.size(), n2 = text2.size();
        vector<vector<int>> dp(n1 + 1, vector<int>(n2 + 1));
        for (int i=0; i<=n1; i++) dp[i][0] = i;
        for (int i=0; i<=n2; i++) dp[0][i] = i;
        for (int i = 1; i <= n1; i++) {
            for (int j = 1; j <= n2; j++) {
                int a = 0, b = 0;
                if (text1[i-1] == text2[j-1])
                    dp[i][j] = dp[i - 1][j - 1];
                else {
                    a = dp[i - 1][j];
                    b = dp[i][j - 1];
                    dp[i][j] = 1 + min(a, b);
                }
            }
        }
        return dp[n1][n2];
    }

    int minDistance(string word1, string word2) {
        return longestCommonSubsequence(word1, word2);
    }
};