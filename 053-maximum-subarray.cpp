// 053. Maximum Subarray | Medium | Kadane
// https://leetcode.com/problems/maximum-subarray/

class Solution
{
  public:
    int maxSubArray(vector<int> &a)
    {
        int best = a[0], sum = 0;
        for (int x : a)
        {
            sum = max(0, sum) + x;
            best = max(best, sum);
        }
        return best;
    }
};
