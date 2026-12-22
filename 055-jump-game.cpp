// 055. Jump Game | Medium | Greedy reach
// https://leetcode.com/problems/jump-game/

class Solution
{
  public:
    bool canJump(vector<int> &a)
    {
        int reach = 0;
        for (int i = 0; i < a.size(); i++)
        {
            if (i > reach)
                return false;
            reach = max(reach, i + a[i]);
        }
        return true;
    }
};
