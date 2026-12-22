// 065. Valid Number | Hard | State flags
// https://leetcode.com/problems/valid-number/

class Solution
{
  public:
    bool isNumber(string s)
    {
        bool digit = false, dot = false, exp = false;
        for (int i = 0; i < s.size(); i++)
        {
            char c = s[i];
            if (c >= '0' && c <= '9')
                digit = true;
            else if (c == '+' || c == '-')
            {
                if (i && s[i - 1] != 'e' && s[i - 1] != 'E')
                    return false;
            }
            else if (c == '.' && !dot && !exp)
                dot = true;
            else if ((c == 'e' || c == 'E') && digit && !exp)
            {
                exp = true;
                digit = false;
            }
            else
                return false;
        }
        return digit;
    }
};
