// 130. Surrounded Regions | Medium | Boundary BFS
// https://leetcode.com/problems/surrounded-regions/

class Solution
{
  public:
    void solve(vector<vector<char>> &a)
    {
        if (a.empty())
            return;
        int m = a.size(), n = a[0].size();
        queue<pair<int, int>> q;
        auto visit = [&](int i, int j) {
            if (i >= 0 && j >= 0 && i < m && j < n && a[i][j] == 'O')
            {
                a[i][j] = '#';
                q.emplace(i, j);
            }
        };
        for (int i = 0; i < m; i++)
        {
            visit(i, 0);
            visit(i, n - 1);
        }
        for (int j = 0; j < n; j++)
        {
            visit(0, j);
            visit(m - 1, j);
        }
        while (!q.empty())
        {
            auto [i, j] = q.front();
            q.pop();
            visit(i + 1, j);
            visit(i - 1, j);
            visit(i, j + 1);
            visit(i, j - 1);
        }
        for (auto &row : a)
            for (char &c : row)
                c = c == '#' ? 'O' : 'X';
    }
};
