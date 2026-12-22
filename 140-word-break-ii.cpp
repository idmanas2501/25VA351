// 140. Word Break II | Medium | Suffix DP
// https://leetcode.com/problems/word-break-ii/

class Solution
{
  public:
    vector<string> wordBreak(string s, vector<string> &words)
    {
        int n = s.size();
        vector<vector<string>> dp(n + 1);
        dp[n] = {""};
        for (int i = n - 1; i >= 0; i--)
            for (auto &w : words)
                if (!s.compare(i, w.size(), w))
                    for (auto &tail : dp[i + w.size()])
                        dp[i].push_back(tail.empty() ? w : w + " " + tail);
        return dp[0];
    }
};
