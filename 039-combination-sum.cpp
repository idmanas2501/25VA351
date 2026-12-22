// 039. Combination Sum | Medium | Backtracking
// https://leetcode.com/problems/combination-sum/

class Solution
{
  public:
    vector<vector<int>> combinationSum(vector<int> &a, int target)
    {
        sort(a.begin(), a.end());
        vector<vector<int>> out;
        vector<int> path;
        function<void(int, int)> dfs = [&](int start, int rem) {
            if (!rem)
                out.push_back(path);
            for (int i = start; i < a.size() && a[i] <= rem; i++)
            {
                path.push_back(a[i]);
                dfs(i, rem - a[i]);
                path.pop_back();
            }
        };
        dfs(0, target);
        return out;
    }
};
