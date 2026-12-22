// 047. Permutations II | Medium | Lexicographic order
// https://leetcode.com/problems/permutations-ii/

class Solution
{
  public:
    vector<vector<int>> permuteUnique(vector<int> &a)
    {
        sort(a.begin(), a.end());
        vector<vector<int>> out;
        do
        {
            out.push_back(a);
        } while (next_permutation(a.begin(), a.end()));
        return out;
    }
};
