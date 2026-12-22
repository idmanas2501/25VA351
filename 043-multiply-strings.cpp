// 043. Multiply Strings | Medium | Long multiplication
// https://leetcode.com/problems/multiply-strings/

class Solution
{
  public:
    string multiply(string a, string b)
    {
        int m = a.size(), n = b.size();
        vector<int> d(m + n);
        for (int i = m - 1; i >= 0; i--)
            for (int j = n - 1; j >= 0; j--)
            {
                int x = (a[i] - '0') * (b[j] - '0') + d[i + j + 1];
                d[i + j + 1] = x % 10;
                d[i + j] += x / 10;
            }
        string out;
        for (int x : d)
            if (x || !out.empty())
                out += '0' + x;
        return out.empty() ? "0" : out;
    }
};
