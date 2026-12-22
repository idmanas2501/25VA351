// 022. Generate Parentheses | Medium | Backtracking
// https://leetcode.com/problems/generate-parentheses/

class Solution
{
  public:
    vector<string> generateParenthesis(int n)
    {
        vector<string> out;
        function<void(string, int, int)> dfs = [&](string s, int a, int b) {
            if (b == n)
                out.push_back(s);
            if (a < n)
                dfs(s + '(', a + 1, b);
            if (b < a)
                dfs(s + ')', a, b + 1);
        };
        dfs("", 0, 0);
        return out;
    }
};
