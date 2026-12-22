// 123. Best Time to Buy and Sell Stock III | Hard | Four states
// https://leetcode.com/problems/best-time-to-buy-and-sell-stock-iii/

class Solution
{
  public:
    int maxProfit(vector<int> &a)
    {
        int buy1 = INT_MIN, buy2 = INT_MIN, sell1 = 0, sell2 = 0;
        for (int x : a)
        {
            buy1 = max(buy1, -x);
            sell1 = max(sell1, buy1 + x);
            buy2 = max(buy2, sell1 - x);
            sell2 = max(sell2, buy2 + x);
        }
        return sell2;
    }
};
