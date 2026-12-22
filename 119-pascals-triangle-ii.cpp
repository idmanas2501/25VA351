// 119. Pascal's Triangle II | Easy | Reverse DP
// https://leetcode.com/problems/pascals-triangle-ii/

class Solution
{
  public:
    vector<int> getRow(int n)
    {
        vector<int> row(n + 1);
        row[0] = 1;
        for (int i = 1; i <= n; i++)
            for (int j = i; j > 0; j--)
                row[j] += row[j - 1];
        return row;
    }
};
