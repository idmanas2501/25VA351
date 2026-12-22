// 120. Triangle | Medium | Bottom-up DP
// https://leetcode.com/problems/triangle/

class Solution
{
  public:
    int minimumTotal(vector<vector<int>> &a)
    {
        for (int i = int(a.size()) - 2; i >= 0; i--)
            for (int j = 0; j <= i; j++)
                a[i][j] += min(a[i + 1][j], a[i + 1][j + 1]);
        return a[0][0];
    }
};
