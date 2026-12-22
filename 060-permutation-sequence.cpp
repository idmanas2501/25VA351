// 060. Permutation Sequence | Hard | Factorial blocks
// https://leetcode.com/problems/permutation-sequence/

class Solution
{
  public:
    string getPermutation(int n, int k)
    {
        string digits = "123456789", out;
        int f = 1;
        for (int i = 1; i <= n; i++)
            f *= i;
        --k;
        while (n)
        {
            f /= n--;
            out += digits[k / f];
            digits.erase(k / f, 1);
            k %= f;
        }
        return out;
    }
};
