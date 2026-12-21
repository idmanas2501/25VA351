// 003. Longest Substring Without Repeating Characters | Medium | Sliding window
// https://leetcode.com/problems/longest-substring-without-repeating-characters/

class Solution
{
  public:
    int lengthOfLongestSubstring(string s)
    {
        int next[256] = {}, l = 0, best = 0;
        for (int i = 0; i < s.size(); i++)
        {
            unsigned char c = s[i];
            l = max(l, next[c]);
            next[c] = i + 1;
            best = max(best, i - l + 1);
        }
        return best;
    }
};
