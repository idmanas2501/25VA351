// 084. Largest Rectangle in Histogram | Hard | Monotonic stack
// https://leetcode.com/problems/largest-rectangle-in-histogram/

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
};
