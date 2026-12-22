// 052. N-Queens II | Hard | Bit masks
// https://leetcode.com/problems/n-queens-ii/

class Solution
{
  public:
    int totalNQueens(int n)
    {
        int mask = (1 << n) - 1;
        function<int(int, int, int)> count = [&](int cols, int l, int r) {
            if (cols == mask)
                return 1;
            int free = mask & ~(cols | l | r), ans = 0;
            while (free)
            {
                int bit = free & -free;
                free -= bit;
                ans += count(cols | bit, ((l | bit) << 1) & mask, (r | bit) >> 1);
            }
            return ans;
        };
        return count(0, 0, 0);
    }
};
