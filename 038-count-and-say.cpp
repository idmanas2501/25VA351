// 038. Count and Say | Medium | Run length encoding
// https://leetcode.com/problems/count-and-say/

class Solution
{
  public:
    string countAndSay(int n)
    {
        string s = "1";
        while (--n)
        {
            string next;
            for (int i = 0, j; i < s.size(); i = j)
            {
                j = i + 1;
                while (j < s.size() && s[j] == s[i])
                    j++;
                next += to_string(j - i) + s[i];
            }
            s.swap(next);
        }
        return s;
    }
};
