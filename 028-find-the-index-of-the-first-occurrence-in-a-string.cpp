// 028. Find the Index of the First Occurrence in a String | Easy | KMP
// https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/

class Solution
{
  public:
    int strStr(string s, string p)
    {
        if (p.empty())
            return 0;
        vector<int> prefix(p.size());
        for (int i = 1, j = 0; i < p.size(); i++)
        {
            while (j && p[i] != p[j])
                j = prefix[j - 1];
            if (p[i] == p[j])
                j++;
            prefix[i] = j;
        }
        for (int i = 0, j = 0; i < s.size(); i++)
        {
            while (j && s[i] != p[j])
                j = prefix[j - 1];
            if (s[i] == p[j])
                j++;
            if (j == p.size())
                return i - j + 1;
        }
        return -1;
    }
};
