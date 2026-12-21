// 010. Regular Expression Matching | Hard | Prefix DP
// https://leetcode.com/problems/regular-expression-matching/

class Solution
{
  public:
    bool isMatch(string s, string p)
    {
        int m = s.size(), n = p.size();
        vector<vector<int>> dp(m + 1, vector<int>(n + 1));
        dp[0][0] = 1;
        for (int i = 0; i <= m; i++)
            for (int j = 1; j <= n; j++)
            {
                if (p[j - 1] == '*' && j >= 2)
                    dp[i][j] = dp[i][j - 2] || (i && (p[j - 2] == '.' || p[j - 2] == s[i - 1]) && dp[i - 1][j]);
                else if (i && (p[j - 1] == '.' || p[j - 1] == s[i - 1]))
                    dp[i][j] = dp[i - 1][j - 1];
            }
        return dp[m][n];
    }
};
