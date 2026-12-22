// 085. Maximal Rectangle | Hard | Histogram stack
// https://leetcode.com/problems/maximal-rectangle/

class Solution
{
  public:
    int largestRectangleArea(vector<int> &a)
    {
        vector<int> st;
        int best = 0, n = a.size();
        for (int i = 0; i <= n; i++)
        {
            while (!st.empty() && (i == n || a[st.back()] > a[i]))
            {
                int h = a[st.back()];
                st.pop_back();
                int left = st.empty() ? -1 : st.back();
                best = max(best, h * (i - left - 1));
            }
            if (i < n)
                st.push_back(i);
        }
        return best;
    }
    int maximalRectangle(vector<vector<char>> &a)
    {
        if (a.empty())
            return 0;
        vector<int> h(a[0].size());
        int best = 0;
        for (auto &row : a)
        {
            for (int j = 0; j < h.size(); j++)
                h[j] = row[j] == '1' ? h[j] + 1 : 0;
            best = max(best, largestRectangleArea(h));
        }
        return best;
    }
};
