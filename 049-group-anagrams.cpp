// 049. Group Anagrams | Medium | Sorted keys
// https://leetcode.com/problems/group-anagrams/

class Solution
{
  public:
    vector<vector<string>> groupAnagrams(vector<string> &a)
    {
        unordered_map<string, vector<string>> groups;
        for (auto &s : a)
        {
            string k = s;
            sort(k.begin(), k.end());
            groups[k].push_back(s);
        }
        vector<vector<string>> out;
        for (auto &entry : groups)
            out.push_back(std::move(entry.second));
        return out;
    }
};
