// 013. Roman to Integer | Easy | Reverse scan
// https://leetcode.com/problems/roman-to-integer/

class Solution
{
  public:
    int romanToInt(string s)
    {
        unordered_map<char, int> v{{'I', 1}, {'V', 5}, {'X', 10}, {'L', 50}, {'C', 100}, {'D', 500}, {'M', 1000}};
        int prev = 0, sum = 0;
        for (int i = int(s.size()) - 1; i >= 0; i--)
        {
            int x = v[s[i]];
            sum += x < prev ? -x : x;
            prev = x;
        }
        return sum;
    }
};
