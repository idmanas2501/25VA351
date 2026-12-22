// 033. Search in Rotated Sorted Array | Medium | Binary search
// https://leetcode.com/problems/search-in-rotated-sorted-array/

class Solution
{
  public:
    int search(vector<int> &a, int t)
    {
        int l = 0, r = int(a.size()) - 1;
        while (l <= r)
        {
            int m = (l + r) / 2;
            if (a[m] == t)
                return m;
            if (a[l] <= a[m])
            {
                if (a[l] <= t && t < a[m])
                    r = m - 1;
                else
                    l = m + 1;
            }
            else if (a[m] < t && t <= a[r])
                l = m + 1;
            else
                r = m - 1;
        }
        return -1;
    }
};
