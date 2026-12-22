// 056. Merge Intervals | Medium | Sort and merge
// https://leetcode.com/problems/merge-intervals/

class Solution
{
  public:
    vector<vector<int>> merge(vector<vector<int>> &a)
    {
        sort(a.begin(), a.end());
        vector<vector<int>> out;
        for (auto &p : a)
        {
            if (out.empty() || out.back()[1] < p[0])
                out.push_back(p);
            else
                out.back()[1] = max(out.back()[1], p[1]);
        }
        return out;
    }
};
