// 132. Palindrome Partitioning II | Hard | Prefix cuts
// https://leetcode.com/problems/palindrome-partitioning-ii/

class Solution
{
  public:
    int minCut(string s)
    {
        int n = s.size();
        if (!n)
            return 0;
        vector<int> cuts(n + 1);
        cuts[0] = -1;
        vector<vector<int>> pal(n, vector<int>(n));
        for (int j = 0; j < n; j++)
        {
            cuts[j + 1] = j;
            for (int i = 0; i <= j; i++)
                if (s[i] == s[j] && (j - i < 2 || pal[i + 1][j - 1]))
                {
                    pal[i][j] = 1;
                    cuts[j + 1] = min(cuts[j + 1], cuts[i] + 1);
                }
        }
        return cuts[n];
    }
};
