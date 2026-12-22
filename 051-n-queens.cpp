// 051. N-Queens | Hard | Backtracking
// https://leetcode.com/problems/n-queens/

class Solution
{
  public:
    vector<vector<string>> solveNQueens(int n)
    {
        vector<vector<string>> out;
        vector<string> board(n, string(n, '.'));
        vector<int> col(n), up(2 * n), down(2 * n);
        function<void(int)> dfs = [&](int r) {
            if (r == n)
            {
                out.push_back(board);
                return;
            }
            for (int c = 0; c < n; c++)
            {
                if (col[c] || up[r + c] || down[r - c + n])
                    continue;
                col[c] = up[r + c] = down[r - c + n] = 1;
                board[r][c] = 'Q';
                dfs(r + 1);
                board[r][c] = '.';
                col[c] = up[r + c] = down[r - c + n] = 0;
            }
        };
        dfs(0);
        return out;
    }
};
