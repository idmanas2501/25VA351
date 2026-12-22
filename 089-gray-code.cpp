// 089. Gray Code | Medium | Bit manipulation
// https://leetcode.com/problems/gray-code/

class Solution
{
  public:
    vector<int> grayCode(int n)
    {
        vector<int> out;
        for (int i = 0; i < (1 << n); i++)
            out.push_back(i ^ (i >> 1));
        return out;
    }
};
