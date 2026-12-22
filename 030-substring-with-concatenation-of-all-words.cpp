// 030. Substring with Concatenation of All Words | Hard | Sliding window
// https://leetcode.com/problems/substring-with-concatenation-of-all-words/

class Solution
{
  public:
    vector<int> findSubstring(string s, vector<string> &words)
    {
        vector<int> out;
        if (words.empty())
            return out;
        int len = words[0].size(), total = len * words.size();
        unordered_map<string, int> need;
        for (auto &w : words)
            need[w]++;
        for (int start = 0; start < len; start++)
        {
            int left = start;
            unordered_map<string, int> seen;
            for (int r = start; r + len <= s.size(); r += len)
            {
                string w = s.substr(r, len);
                if (!need.count(w))
                {
                    seen.clear();
                    left = r + len;
                    continue;
                }
                seen[w]++;
                while (seen[w] > need[w])
                {
                    seen[s.substr(left, len)]--;
                    left += len;
                }
                if (r + len - left == total)
                    out.push_back(left);
            }
        }
        return out;
    }
};
