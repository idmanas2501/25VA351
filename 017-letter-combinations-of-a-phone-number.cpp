// 017. Letter Combinations of a Phone Number | Medium | Cartesian product
// https://leetcode.com/problems/letter-combinations-of-a-phone-number/

class Solution
{
  public:
    vector<string> letterCombinations(string digits)
    {
        if (digits.empty())
            return {};
        vector<string> keys{"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"}, out{""};
        for (char d : digits)
        {
            vector<string> next;
            for (auto &prefix : out)
                for (char c : keys[d - '0'])
                    next.push_back(prefix + c);
            out.swap(next);
        }
        return out;
    }
};
