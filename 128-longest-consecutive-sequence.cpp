// 128. Longest Consecutive Sequence | Medium | Hash set
// https://leetcode.com/problems/longest-consecutive-sequence/

class Solution
{
  public:
    int longestConsecutive(vector<int> &a)
    {
        unordered_set<int> seen(a.begin(), a.end());
        int best = 0;
        for (int x : seen)
        {
            if (x != INT_MIN && seen.count(x - 1))
                continue;
            int y = x;
            while (y != INT_MAX && seen.count(y + 1))
                y++;
            best = max(best, y - x + 1);
        }
        return best;
    }
};
