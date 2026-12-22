// 131. Palindrome Partitioning | Medium | DP and backtracking
// https://leetcode.com/problems/palindrome-partitioning/

class Solution
{
  public:
    vector<vector<string>> partition(string s)
    {
        int n = s.size();
        vector<vector<int>> pal(n, vector<int>(n));
        for (int i = n - 1; i >= 0; i--)
            for (int j = i; j < n; j++)
                pal[i][j] = s[i] == s[j] && (j - i < 2 || pal[i + 1][j - 1]);
        vector<vector<string>> out;
        vector<string> path;
        function<void(int)> dfs = [&](int i) {
            if (i == n)
                out.push_back(path);
            for (int j = i; j < n; j++)
                if (pal[i][j])
                {
                    path.push_back(s.substr(i, j - i + 1));
                    dfs(j + 1);
                    path.pop_back();
                }
        };
        dfs(0);
        return out;
    }
};
