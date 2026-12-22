// 097. Interleaving String | Medium | Rolling DP
// https://leetcode.com/problems/interleaving-string/

class Solution
{
  public:
    bool isInterleave(string a, string b, string c)
    {
        if (a.size() + b.size() != c.size())
            return false;
        vector<int> dp(b.size() + 1);
        dp[0] = 1;
        for (int i = 0; i <= a.size(); i++)
            for (int j = 0; j <= b.size(); j++)
            {
                if (!i && !j)
                    continue;
                char x = c[i + j - 1];
                dp[j] = (i && dp[j] && a[i - 1] == x) || (j && dp[j - 1] && b[j - 1] == x);
            }
        return dp.back();
    }
};
