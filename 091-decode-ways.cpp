// 091. Decode Ways | Medium | Rolling DP
// https://leetcode.com/problems/decode-ways/

class Solution
{
  public:
    int numDecodings(string s)
    {
        unsigned a = 1, b = s[0] != '0';
        for (int i = 1; i < s.size(); i++)
        {
            unsigned c = s[i] == '0' ? 0 : b;
            if (s[i - 1] == '1' || (s[i - 1] == '2' && s[i] <= '6'))
                c += a;
            a = b;
            b = c;
        }
        return b;
    }
};
