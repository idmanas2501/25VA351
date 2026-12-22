// 045. Jump Game II | Medium | Greedy ranges
// https://leetcode.com/problems/jump-game-ii/

class Solution
{
  public:
    int jump(vector<int> &a)
    {
        int end = 0, reach = 0, count = 0;
        for (int i = 0; i + 1 < a.size(); i++)
        {
            reach = max(reach, i + a[i]);
            if (i == end)
            {
                count++;
                end = reach;
            }
        }
        return count;
    }
};
