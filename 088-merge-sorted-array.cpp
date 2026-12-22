// 088. Merge Sorted Array | Easy | Backward merge
// https://leetcode.com/problems/merge-sorted-array/

class Solution
{
  public:
    void merge(vector<int> &a, int m, vector<int> &b, int n)
    {
        int k = m + n;
        while (n)
        {
            if (m && a[m - 1] > b[n - 1])
                a[--k] = a[--m];
            else
                a[--k] = b[--n];
        }
    }
};
