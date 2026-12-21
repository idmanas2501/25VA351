// 004. Median of Two Sorted Arrays | Hard | Binary partition
// https://leetcode.com/problems/median-of-two-sorted-arrays/

class Solution
{
  public:
    double findMedianSortedArrays(vector<int> &a, vector<int> &b)
    {
        int m = a.size(), n = b.size();
        if (m > n)
            return findMedianSortedArrays(b, a);
        int l = 0, r = m;
        while (l <= r)
        {
            int i = (l + r) / 2, j = (m + n + 1) / 2 - i;
            int x = i ? a[i - 1] : INT_MIN, y = j ? b[j - 1] : INT_MIN, u = i < m ? a[i] : INT_MAX,
                v = j < n ? b[j] : INT_MAX;
            if (x > v)
                r = i - 1;
            else if (y > u)
                l = i + 1;
            else
                return (m + n) % 2 ? max(x, y) : (double(max(x, y)) + min(u, v)) / 2;
        }
        return 0;
    }
};
