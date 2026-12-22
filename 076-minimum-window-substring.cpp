// 076. Minimum Window Substring | Hard | Sliding window
// https://leetcode.com/problems/minimum-window-substring/

class Solution
{
  public:
    string minWindow(string s, string t)
    {
        if (t.empty())
            return "";
        int freq[256] = {}, need = t.size(), start = 0, len = INT_MAX;
        for (unsigned char c : t)
            freq[c]++;
        for (int l = 0, r = 0; r < s.size(); r++)
        {
            if (freq[(unsigned char)s[r]]-- > 0)
                need--;
            while (!need)
            {
                if (r - l + 1 < len)
                {
                    len = r - l + 1;
                    start = l;
                }
                if (++freq[(unsigned char)s[l++]] > 0)
                    need++;
            }
        }
        return len == INT_MAX ? "" : s.substr(start, len);
    }
};
