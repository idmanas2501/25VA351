// 079. Word Search | Medium | Grid DFS
// https://leetcode.com/problems/word-search/

class Solution
{
  public:
    bool exist(vector<vector<char>> &a, string w)
    {
        int m = a.size(), n = a[0].size();
        function<bool(int, int, int)> dfs = [&](int i, int j, int k) {
            if (k == w.size())
                return true;
            if (i < 0 || j < 0 || i >= m || j >= n || a[i][j] != w[k])
                return false;
            a[i][j] = '#';
            bool found = dfs(i + 1, j, k + 1) || dfs(i - 1, j, k + 1) || dfs(i, j + 1, k + 1) || dfs(i, j - 1, k + 1);
            a[i][j] = w[k];
            return found;
        };
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                if (dfs(i, j, 0))
                    return true;
        return false;
    }
};
