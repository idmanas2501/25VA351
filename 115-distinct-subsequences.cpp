// 115. Distinct Subsequences | Hard | Reverse DP
// https://leetcode.com/problems/distinct-subsequences/

class Solution
{
  public:
    int numDistinct(string s, string t)
    {
        vector<int> dp(t.size() + 1);
        dp[0] = 1;
        for (char c : s)
            for (int j = t.size(); j > 0; j--)
                if (c == t[j - 1])
                    dp[j] = min<long long>(INT_MAX, 0LL + dp[j] + dp[j - 1]);
        return dp.back();
    }
};
