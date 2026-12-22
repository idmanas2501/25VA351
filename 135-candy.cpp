// 135. Candy | Hard | Two passes
// https://leetcode.com/problems/candy/

class Solution
{
  public:
    int candy(vector<int> &a)
    {
        int n = a.size();
        vector<int> count(n, 1);
        for (int i = 1; i < n; i++)
            if (a[i] > a[i - 1])
                count[i] = count[i - 1] + 1;
        for (int i = n - 2; i >= 0; i--)
            if (a[i] > a[i + 1])
                count[i] = max(count[i], count[i + 1] + 1);
        return accumulate(count.begin(), count.end(), 0);
    }
};
