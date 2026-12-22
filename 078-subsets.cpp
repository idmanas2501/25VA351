// 078. Subsets | Medium | Iterative expansion
// https://leetcode.com/problems/subsets/

class Solution
{
  public:
    vector<vector<int>> subsets(vector<int> &a)
    {
        vector<vector<int>> out(1);
        for (int x : a)
        {
            int n = out.size();
            for (int i = 0; i < n; i++)
            {
                vector<int> row = out[i];
                row.push_back(x);
                out.push_back(std::move(row));
            }
        }
        return out;
    }
};
