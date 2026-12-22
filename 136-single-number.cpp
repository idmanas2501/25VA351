// 136. Single Number | Easy | XOR
// https://leetcode.com/problems/single-number/

class Solution
{
  public:
    int singleNumber(vector<int> &a)
    {
        int ans = 0;
        for (int x : a)
            ans ^= x;
        return ans;
    }
};
