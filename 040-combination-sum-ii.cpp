// 040. Combination Sum II | Medium | Backtracking
// https://leetcode.com/problems/combination-sum-ii/

class Solution
{
  public:
    vector<vector<int>> combinationSum2(vector<int> &a, int target)
    {
        sort(a.begin(), a.end());
        vector<vector<int>> out;
        vector<int> path;
        function<void(int, int)> dfs = [&](int start, int rem) {
            if (!rem)
                out.push_back(path);
            for (int i = start; i < a.size() && a[i] <= rem; i++)
            {
                if (i > start && a[i] == a[i - 1])
                    continue;
                path.push_back(a[i]);
                dfs(i + 1, rem - a[i]);
                path.pop_back();
            }
        };
        dfs(0, target);
        return out;
    }
};
