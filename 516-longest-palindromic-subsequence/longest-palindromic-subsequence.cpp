class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int n1 = text1.size(), n2 = text2.size();
        vector<vector<int>> dp(n1 + 1, vector<int>(n2 + 1));
        for (int i = 1; i <= n1; i++) {
            for (int j = 1; j <= n2; j++) {
                int a = 0, b = 0;
                if (text1[i-1] == text2[j-1])
                    dp[i][j] = 1 + dp[i - 1][j - 1];
                else {
                    a = dp[i - 1][j];
                    b = dp[i][j - 1];
                    dp[i][j] = max(a, b);
                }
            }
        }
        return dp[n1][n2];
    }

    int longestPalindromeSubseq(string s) {
        string duplicate = s;
        reverse(duplicate.begin(), duplicate.end());
        return longestCommonSubsequence(s, duplicate);
    }
};