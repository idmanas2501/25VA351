// 127. Word Ladder | Medium | BFS
// https://leetcode.com/problems/word-ladder/

class Solution
{
  public:
    int ladderLength(string start, string end, vector<string> &words)
    {
        unordered_set<string> dict(words.begin(), words.end());
        dict.erase(start);
        queue<string> q;
        q.push(start);
        for (int depth = 1; !q.empty(); depth++)
        {
            for (int k = q.size(); k; k--)
            {
                string w = q.front();
                q.pop();
                if (w == end)
                    return depth;
                for (int i = 0; i < w.size(); i++)
                {
                    char old = w[i];
                    for (char c = 'a'; c <= 'z'; c++)
                    {
                        w[i] = c;
                        if (dict.erase(w))
                            q.push(w);
                    }
                    w[i] = old;
                }
            }
        }
        return 0;
    }
};
