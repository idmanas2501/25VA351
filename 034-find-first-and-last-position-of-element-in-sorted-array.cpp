// 034. Find First and Last Position of Element in Sorted Array | Medium | Binary bounds
// https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/

class Solution
{
  public:
    vector<int> searchRange(vector<int> &a, int t)
    {
        auto range = equal_range(a.begin(), a.end(), t);
        if (range.first == range.second)
            return {-1, -1};
        return {int(range.first - a.begin()), int(range.second - a.begin()) - 1};
    }
};
