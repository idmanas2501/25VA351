// 068. Text Justification | Hard | Greedy packing
// https://leetcode.com/problems/text-justification/

class Solution
{
  public:
    vector<string> fullJustify(vector<string> &a, int width)
    {
        vector<string> out;
        int n = a.size();
        for (int i = 0, j; i < n; i = j)
        {
            int letters = 0;
            j = i;
            while (j < n && letters + int(a[j].size()) + j - i <= width)
                letters += a[j++].size();
            int gaps = j - i - 1, spaces = width - letters;
            string line = a[i];
            for (int k = 0; k < gaps; k++)
            {
                int count = j == n ? 1 : spaces / gaps + (k < spaces % gaps);
                line += string(count, ' ') + a[i + k + 1];
            }
            line.resize(width, ' ');
            out.push_back(line);
        }
        return out;
    }
};
