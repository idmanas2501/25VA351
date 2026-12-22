// 026. Remove Duplicates from Sorted Array | Easy | Write pointer
// https://leetcode.com/problems/remove-duplicates-from-sorted-array/

class Solution
{
  public:
    int removeDuplicates(vector<int> &a)
    {
        int k = 0;
        for (int x : a)
            if (!k || x != a[k - 1])
                a[k++] = x;
        return k;
    }
};
