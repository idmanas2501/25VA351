// 074. Search a 2D Matrix | Medium | Binary search
// https://leetcode.com/problems/search-a-2d-matrix/

class Solution
{
  public:
    bool searchMatrix(vector<vector<int>> &a, int t)
    {
        if (a.empty())
            return false;
        int n = a[0].size(), l = 0, r = int(a.size()) * n - 1;
        while (l <= r)
        {
            int m = (l + r) / 2, x = a[m / n][m % n];
            if (x == t)
                return true;
            if (x < t)
                l = m + 1;
            else
                r = m - 1;
        }
        return false;
    }
};
