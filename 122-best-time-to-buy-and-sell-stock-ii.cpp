// 122. Best Time to Buy and Sell Stock II | Medium | Greedy
// https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/

class Solution
{
  public:
    int maxProfit(vector<int> &a)
    {
        int sum = 0;
        for (int i = 1; i < a.size(); i++)
            sum += max(0, a[i] - a[i - 1]);
        return sum;
    }
};
