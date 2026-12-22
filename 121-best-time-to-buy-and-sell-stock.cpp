// 121. Best Time to Buy and Sell Stock | Easy | Running minimum
// https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

class Solution
{
  public:
    int maxProfit(vector<int> &a)
    {
        int low = INT_MAX, best = 0;
        for (int x : a)
        {
            low = min(low, x);
            best = max(best, x - low);
        }
        return best;
    }
};
