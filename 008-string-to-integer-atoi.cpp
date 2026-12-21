// 008. String to Integer (atoi) | Medium | Parsing
// https://leetcode.com/problems/string-to-integer-atoi/

class Solution
{
  public:
    int myAtoi(string s)
    {
        int i = 0, n = s.size(), sign = 1, x = 0;
        while (i < n && s[i] == ' ')
            i++;
        if (i < n && (s[i] == '+' || s[i] == '-'))
            sign = s[i++] == '-' ? -1 : 1;
        while (i < n && isdigit(s[i]))
        {
            int d = s[i++] - '0';
            if (x > (INT_MAX - d) / 10)
                return sign == 1 ? INT_MAX : INT_MIN;
            x = x * 10 + d;
        }
        return sign * x;
    }
};
