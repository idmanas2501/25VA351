// 073. Set Matrix Zeroes | Medium | In-place markers
// https://leetcode.com/problems/set-matrix-zeroes/

class Solution
{
  public:
    void setZeroes(vector<vector<int>> &a)
    {
        int m = a.size(), n = a[0].size();
        bool col = false;
        for (int i = 0; i < m; i++)
        {
            if (!a[i][0])
                col = true;
            for (int j = 1; j < n; j++)
                if (!a[i][j])
                    a[0][j] = a[i][0] = 0;
        }
        for (int i = m - 1; i >= 0; i--)
        {
            for (int j = n - 1; j > 0; j--)
                if (!a[i][0] || !a[0][j])
                    a[i][j] = 0;
            if (col)
                a[i][0] = 0;
        }
    }
};
