// 006. Zigzag Conversion | Medium | Row simulation
// https://leetcode.com/problems/zigzag-conversion/

class Solution
{
  public:
    string convert(string s, int n)
    {
        if (n <= 1 || n >= s.size())
            return s;
        vector<string> rows(n);
        int i = 0, step = 1;
        for (char c : s)
        {
            rows[i] += c;
            if (i == 0)
                step = 1;
            if (i == n - 1)
                step = -1;
            i += step;
        }
        string out;
        for (auto &row : rows)
            out += row;
        return out;
    }
};
