// 054. Spiral Matrix | Medium | Boundary traversal
// https://leetcode.com/problems/spiral-matrix/

class Solution
{
  public:
    vector<int> spiralOrder(vector<vector<int>> &a)
    {
        vector<int> out;
        if (a.empty())
            return out;
        int t = 0, b = a.size() - 1, l = 0, r = int(a[0].size()) - 1;
        while (l <= r && t <= b)
        {
            for (int i = l; i <= r; i++)
                out.push_back(a[t][i]);
            t++;
            for (int i = t; i <= b; i++)
                out.push_back(a[i][r]);
            r--;
            if (t <= b)
            {
                for (int i = r; i >= l; i--)
                    out.push_back(a[b][i]);
                b--;
            }
            if (l <= r)
            {
                for (int i = b; i >= t; i--)
                    out.push_back(a[i][l]);
                l++;
            }
        }
        return out;
    }
};
