// 087. Scramble String | Hard | Memoized splits
// https://leetcode.com/problems/scramble-string/

class Solution
{
  public:
    bool isScramble(string a, string b)
    {
        if (a.size() != b.size())
            return false;
        if (a == b)
            return true;
        int n = a.size();
        vector<vector<vector<int>>> memo(n, vector<vector<int>>(n, vector<int>(n + 1, -1)));
        function<int(int, int, int)> dfs = [&](int i, int j, int len) {
            int &ans = memo[i][j][len];
            if (ans != -1)
                return ans;
            if (!a.compare(i, len, b, j, len))
                return ans = 1;
            int freq[26] = {};
            for (int k = 0; k < len; k++)
            {
                freq[a[i + k] - 'a']++;
                freq[b[j + k] - 'a']--;
            }
            for (int x : freq)
                if (x)
                    return ans = 0;
            for (int k = 1; k < len; k++)
            {
                if (dfs(i, j, k) && dfs(i + k, j + k, len - k))
                    return ans = 1;
                if (dfs(i, j + len - k, k) && dfs(i + k, j, len - k))
                    return ans = 1;
            }
            return ans = 0;
        };
        return dfs(0, 0, n);
    }
};
