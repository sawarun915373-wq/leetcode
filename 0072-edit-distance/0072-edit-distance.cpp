class Solution {
public:
    int minDistance(string word1, string word2) {
        int m = word1.size(), n = word2.size();
        vector<int> dp(n + 1);

        for (int j = 0; j <= n; j++) dp[j] = j;

        for (int i = 1; i <= m; i++) {
            int diag = dp[0];
            dp[0] = i;
            for (int j = 1; j <= n; j++) {
                int up = dp[j];
                if (word1[i - 1] == word2[j - 1]) {
                    dp[j] = diag;
                } else {
                    dp[j] = 1 + min({diag, up, dp[j - 1]});
                }
                diag = up;
            }
        }
        return dp[n];
    }
};