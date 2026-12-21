// 005. Longest Palindromic Substring | Medium | Expand around centers
// https://leetcode.com/problems/longest-palindromic-substring/

class Solution
{
  public:
    string longestPalindrome(string s)
    {
        int start = 0, len = 0, n = s.size();
        for (int c = 0; c < 2 * n - 1; c++)
        {
            int l = c / 2, r = (c + 1) / 2;
            while (l >= 0 && r < n && s[l] == s[r])
            {
                if (r - l + 1 > len)
                {
                    start = l;
                    len = r - l + 1;
                }
                --l;
                ++r;
            }
        }
        return s.substr(start, len);
    }
};
