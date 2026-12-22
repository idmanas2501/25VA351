// 118. Pascal's Triangle | Easy | Row DP
// https://leetcode.com/problems/pascals-triangle/

class Solution
{
  public:
    vector<vector<int>> generate(int n)
    {
        vector<vector<int>> out;
        for (int i = 0; i < n; i++)
        {
            vector<int> row(i + 1, 1);
            for (int j = 1; j < i; j++)
                row[j] = out.back()[j - 1] + out.back()[j];
            out.push_back(std::move(row));
        }
        return out;
    }
};
