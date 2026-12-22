// 090. Subsets II | Medium | Backtracking
// https://leetcode.com/problems/subsets-ii/

class Solution
{
  public:
    vector<vector<int>> subsetsWithDup(vector<int> &a)
    {
        sort(a.begin(), a.end());
        vector<vector<int>> out;
        vector<int> path;
        function<void(int)> dfs = [&](int start) {
            out.push_back(path);
            for (int i = start; i < a.size(); i++)
            {
                if (i > start && a[i] == a[i - 1])
                    continue;
                path.push_back(a[i]);
                dfs(i + 1);
                path.pop_back();
            }
        };
        dfs(0);
        return out;
    }
};
