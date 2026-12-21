// 012. Integer to Roman | Medium | Greedy
// https://leetcode.com/problems/integer-to-roman/

class Solution
{
  public:
    string intToRoman(int n)
    {
        vector<int> val{1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
        vector<string> sym{"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
        string out;
        for (int i = 0; i < 13; i++)
            while (n >= val[i])
            {
                out += sym[i];
                n -= val[i];
            }
        return out;
    }
};
