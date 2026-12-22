// 046. Permutations | Medium | Backtracking
// https://leetcode.com/problems/permutations/

class Solution
{
  public:
    vector<vector<int>> permute(vector<int> &a)
    {
        vector<vector<int>> out;
        function<void(int)> dfs = [&](int k) {
            if (k == a.size())
                out.push_back(a);
            for (int i = k; i < a.size(); i++)
            {
                swap(a[k], a[i]);
                dfs(k + 1);
                swap(a[k], a[i]);
            }
        };
        dfs(0);
        return out;
    }
};
