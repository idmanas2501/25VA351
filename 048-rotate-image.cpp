// 048. Rotate Image | Medium | Transpose and reverse
// https://leetcode.com/problems/rotate-image/

class Solution
{
  public:
    void rotate(vector<vector<int>> &a)
    {
        for (int i = 0; i < a.size(); i++)
        {
            for (int j = i + 1; j < a.size(); j++)
                swap(a[i][j], a[j][i]);
            reverse(a[i].begin(), a[i].end());
        }
    }
};
