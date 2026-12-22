// 063. Unique Paths II | Medium | Rolling DP
// https://leetcode.com/problems/unique-paths-ii/

class Solution
{
  public:
    int uniquePathsWithObstacles(vector<vector<int>> &a)
    {
        vector<int> dp(a[0].size());
        dp[0] = 1;
        for (auto &row : a)
            for (int j = 0; j < row.size(); j++)
            {
                if (row[j])
                    dp[j] = 0;
                else if (j)
                    dp[j] = min<long long>(INT_MAX, 0LL + dp[j] + dp[j - 1]);
            }
        return dp.back();
    }
};
