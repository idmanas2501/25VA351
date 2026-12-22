// 029. Divide Two Integers | Medium | Negative doubling
// https://leetcode.com/problems/divide-two-integers/

class Solution
{
  public:
    int divide(int a, int b)
    {
        if (a == INT_MIN && b == -1)
            return INT_MAX;
        bool neg = (a < 0) != (b < 0);
        if (a > 0)
            a = -a;
        if (b > 0)
            b = -b;
        int q = 0;
        while (a <= b)
        {
            int step = b, count = -1;
            while (step >= -1073741824 && a <= step + step)
            {
                step += step;
                count += count;
            }
            a -= step;
            q += count;
        }
        return neg ? q : -q;
    }
};
