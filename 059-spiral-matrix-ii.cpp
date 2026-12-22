// 059. Spiral Matrix II | Medium | Boundary traversal
// https://leetcode.com/problems/spiral-matrix-ii/

class Solution
{
  public:
    vector<vector<int>> generateMatrix(int n)
    {
        vector<vector<int>> a(n, vector<int>(n));
        int k = 1;
        for (int l = 0, r = n - 1; l <= r; l++, r--)
        {
            for (int i = l; i <= r; i++)
                a[l][i] = k++;
            for (int i = l + 1; i <= r; i++)
                a[i][r] = k++;
            for (int i = r - 1; i >= l; i--)
                a[r][i] = k++;
            for (int i = r - 1; i > l; i--)
                a[i][l] = k++;
        }
        return a;
    }
};
