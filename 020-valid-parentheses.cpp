// 020. Valid Parentheses | Easy | Stack
// https://leetcode.com/problems/valid-parentheses/

class Solution
{
  public:
    bool isValid(string s)
    {
        string expected;
        for (char c : s)
        {
            if (c == '(')
                expected += ')';
            else if (c == '[')
                expected += ']';
            else if (c == '{')
                expected += '}';
            else
            {
                if (expected.empty() || expected.back() != c)
                    return false;
                expected.pop_back();
            }
        }
        return expected.empty();
    }
};
