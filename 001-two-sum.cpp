// 001. Two Sum | Easy | Hash map
// https://leetcode.com/problems/two-sum/

class Solution
{
  public:
    vector<int> twoSum(vector<int> &a, int t)
    {
        unordered_map<int, int> seen;
        for (int i = 0; i < a.size(); i++)
        {
            if (seen.count(t - a[i]))
                return {seen[t - a[i]], i};
            seen[a[i]] = i;
        }
        return {};
    }
};
