// 027. Remove Element | Easy | Write pointer
// https://leetcode.com/problems/remove-element/

class Solution
{
  public:
    int removeElement(vector<int> &a, int val)
    {
        int k = 0;
        for (int x : a)
            if (x != val)
                a[k++] = x;
        return k;
    }
};
