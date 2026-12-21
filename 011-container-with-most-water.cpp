// 011. Container With Most Water | Medium | Two pointers
// https://leetcode.com/problems/container-with-most-water/

class Solution
{
  public:
    int maxArea(vector<int> &h)
    {
        int l = 0, r = h.size() - 1, best = 0;
        while (l < r)
        {
            best = max(best, (r - l) * min(h[l], h[r]));
            if (h[l] < h[r])
                l++;
            else
                r--;
        }
        return best;
    }
};
