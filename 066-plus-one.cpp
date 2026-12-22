// 066. Plus One | Easy | Carry
// https://leetcode.com/problems/plus-one/

class Solution
{
  public:
    vector<int> plusOne(vector<int> &a)
    {
        for (int i = int(a.size()) - 1; i >= 0; i--)
        {
            if (++a[i] < 10)
                return a;
            a[i] = 0;
        }
        a.insert(a.begin(), 1);
        return a;
    }
};
