// 044. Wildcard Matching | Hard | Greedy retry
// https://leetcode.com/problems/wildcard-matching/

class Solution
{
  public:
    bool isMatch(string s, string p)
    {
        int i = 0, j = 0, star = -1, start = 0;
        while (i < s.size())
        {
            if (j < p.size() && (p[j] == '?' || s[i] == p[j]))
            {
                i++;
                j++;
            }
            else if (j < p.size() && p[j] == '*')
            {
                star = j++;
                start = i;
            }
            else if (star >= 0)
            {
                i = ++start;
                j = star + 1;
            }
            else
                return false;
        }
        while (j < p.size() && p[j] == '*')
            j++;
        return j == p.size();
    }
};
