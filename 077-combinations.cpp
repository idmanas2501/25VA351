// 077. Combinations | Medium | Backtracking
// https://leetcode.com/problems/combinations/

class Solution
{
  public:
    vector<vector<int>> combine(int n, int k)
    {
        vector<vector<int>> out;
        vector<int> path;
        function<void(int, int)> dfs = [&](int start, int left) {
            if (!left)
            {
                out.push_back(path);
                return;
            }
            for (int i = start; i <= n - left + 1; i++)
            {
                path.push_back(i);
                dfs(i + 1, left - 1);
                path.pop_back();
            }
        };
        dfs(1, k);
        return out;
    }
};
