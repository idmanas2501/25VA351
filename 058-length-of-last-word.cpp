// 058. Length of Last Word | Easy | Reverse scan
// https://leetcode.com/problems/length-of-last-word/

class Solution
{
  public:
    int lengthOfLastWord(string s)
    {
        int i = s.size();
        while (i && s[i - 1] == ' ')
            i--;
        int end = i;
        while (i && s[i - 1] != ' ')
            i--;
        return end - i;
    }
};
