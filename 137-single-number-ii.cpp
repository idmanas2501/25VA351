// 137. Single Number II | Medium | Bit states
// https://leetcode.com/problems/single-number-ii/

class Solution
{
  public:
    int singleNumber(vector<int> &a)
    {
        int once = 0, twice = 0;
        for (int x : a)
        {
            once = (once ^ x) & ~twice;
            twice = (twice ^ x) & ~once;
        }
        return once;
    }
};
