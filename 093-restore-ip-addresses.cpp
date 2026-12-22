// 093. Restore IP Addresses | Medium | Backtracking
// https://leetcode.com/problems/restore-ip-addresses/

class Solution
{
  public:
    vector<string> restoreIpAddresses(string s)
    {
        vector<string> out;
        int n = s.size();
        function<void(int, int, string)> dfs = [&](int i, int left, string path) {
            if (n - i < left || n - i > 3 * left)
                return;
            if (!left)
            {
                out.push_back(path);
                return;
            }
            int x = 0;
            for (int j = i; j < n && j < i + 3; j++)
            {
                if (j > i && s[i] == '0')
                    break;
                x = x * 10 + s[j] - '0';
                if (x > 255)
                    break;
                dfs(j + 1, left - 1, path + (i ? "." : "") + to_string(x));
            }
        };
        dfs(0, 4, "");
        return out;
    }
};
