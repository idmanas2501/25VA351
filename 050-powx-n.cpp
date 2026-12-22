// 050. Pow(x, n) | Medium | Binary exponentiation
// https://leetcode.com/problems/powx-n/

class Solution
{
  public:
    double myPow(double x, int n)
    {
        long long k = n;
        long double base = x, ans = 1;
        if (k < 0)
        {
            base = 1.0L / base;
            k = -k;
        }
        while (k)
        {
            if (k & 1)
                ans *= base;
            k >>= 1;
            if (k)
                base *= base;
        }
        return ans;
    }
};
