// 014. Longest Common Prefix | Easy | Vertical scan
// https://leetcode.com/problems/longest-common-prefix/

class Solution
{
  public:
    string longestCommonPrefix(vector<string> &a)
    {
        if (a.empty())
            return "";
        for (int i = 0; i < a[0].size(); i++)
            for (auto &w : a)
                if (i >= w.size() || w[i] != a[0][i])
                    return a[0].substr(0, i);
        return a[0];
    }
};
