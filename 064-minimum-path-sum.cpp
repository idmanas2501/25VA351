// 064. Minimum Path Sum | Medium | Grid DP
// https://leetcode.com/problems/minimum-path-sum/

class Solution
{
  public:
    int minPathSum(vector<vector<int>> &a)
    {
        for (int i = 0; i < a.size(); i++)
            for (int j = 0; j < a[i].size(); j++)
                if (i || j)
                    a[i][j] += min(i ? a[i - 1][j] : INT_MAX, j ? a[i][j - 1] : INT_MAX);
        return a.back().back();
    }
};
