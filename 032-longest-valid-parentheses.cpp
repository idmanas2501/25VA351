// 032. Longest Valid Parentheses | Hard | Index stack
// https://leetcode.com/problems/longest-valid-parentheses/

class Solution
{
  public:
    int longestValidParentheses(string s)
    {
        vector<int> st{-1};
        int best = 0;
        for (int i = 0; i < s.size(); i++)
        {
            if (s[i] == '(')
                st.push_back(i);
            else
            {
                st.pop_back();
                if (st.empty())
                    st.push_back(i);
                else
                    best = max(best, i - st.back());
            }
        }
        return best;
    }
};
