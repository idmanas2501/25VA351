// 139. Word Break | Medium | Prefix DP
// https://leetcode.com/problems/word-break/

class Solution
{
  public:
    bool wordBreak(string s, vector<string> &words)
    {
        vector<int> dp(s.size() + 1);
        dp[0] = 1;
        for (int i = 0; i < s.size(); i++)
            if (dp[i])
                for (auto &w : words)
                    if (s.compare(i, w.size(), w) == 0)
                        dp[i + w.size()] = 1;
        return dp.back();
    }
};
