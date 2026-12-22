// 042. Trapping Rain Water | Hard | Two pointers
// https://leetcode.com/problems/trapping-rain-water/

class Solution
{
  public:
    int trap(vector<int> &h)
    {
        int l = 0, r = int(h.size()) - 1, a = 0, b = 0, sum = 0;
        while (l < r)
        {
            if (h[l] < h[r])
            {
                a = max(a, h[l]);
                sum += a - h[l++];
            }
            else
            {
                b = max(b, h[r]);
                sum += b - h[r--];
            }
        }
        return sum;
    }
};
