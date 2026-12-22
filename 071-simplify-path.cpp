// 071. Simplify Path | Medium | Directory stack
// https://leetcode.com/problems/simplify-path/

class Solution
{
  public:
    string simplifyPath(string path)
    {
        istringstream in(path);
        vector<string> dirs;
        string s, out;
        while (getline(in, s, '/'))
        {
            if (s.empty() || s == ".")
                continue;
            if (s == "..")
            {
                if (!dirs.empty())
                    dirs.pop_back();
            }
            else
                dirs.push_back(s);
        }
        for (auto &d : dirs)
            out += "/" + d;
        return out.empty() ? "/" : out;
    }
};
