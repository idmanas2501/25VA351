// 037. Sudoku Solver | Hard | Backtracking
// https://leetcode.com/problems/sudoku-solver/

class Solution
{
  public:
    void solveSudoku(vector<vector<char>> &a)
    {
        int row[9] = {}, col[9] = {}, box[9] = {};
        for (int i = 0; i < 9; i++)
            for (int j = 0; j < 9; j++)
                if (a[i][j] != '.')
                {
                    int bit = 1 << (a[i][j] - '1');
                    row[i] |= bit;
                    col[j] |= bit;
                    box[i / 3 * 3 + j / 3] |= bit;
                }
        function<bool(int)> dfs = [&](int pos) {
            if (pos == 81)
                return true;
            int i = pos / 9, j = pos % 9, b = i / 3 * 3 + j / 3;
            if (a[i][j] != '.')
                return dfs(pos + 1);
            for (int d = 0; d < 9; d++)
            {
                int bit = 1 << d;
                if ((row[i] | col[j] | box[b]) & bit)
                    continue;
                a[i][j] = '1' + d;
                row[i] |= bit;
                col[j] |= bit;
                box[b] |= bit;
                if (dfs(pos + 1))
                    return true;
                row[i] ^= bit;
                col[j] ^= bit;
                box[b] ^= bit;
                a[i][j] = '.';
            }
            return false;
        };
        dfs(0);
    }
};
