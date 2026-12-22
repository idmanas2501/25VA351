// 126. Word Ladder II | Hard | BFS and predecessor paths
// https://leetcode.com/problems/word-ladder-ii/

class Solution
{
  public:
    vector<vector<string>> findLadders(string start, string end, vector<string> &words)
    {
        unordered_set<string> dict(words.begin(), words.end());
        if (!dict.count(end))
            return {};
        dict.erase(start);
        unordered_map<string, vector<string>> parents;
        unordered_set<string> level{start};
        while (!level.empty() && !level.count(end))
        {
            unordered_set<string> next;
            for (auto &word : level)
            {
                string v = word;
                for (int i = 0; i < v.size(); i++)
                {
                    for (char c = 'a'; c <= 'z'; c++)
                    {
                        v[i] = c;
                        if (dict.count(v))
                        {
                            parents[v].push_back(word);
                            next.insert(v);
                        }
                    }
                    v[i] = word[i];
                }
            }
            for (auto &v : next)
                dict.erase(v);
            level.swap(next);
        }
        vector<vector<string>> out;
        if (!level.count(end))
            return out;
        vector<string> path{end};
        function<void(string)> dfs = [&](string v) {
            if (v == start)
            {
                out.emplace_back(path.rbegin(), path.rend());
                return;
            }
            for (auto &p : parents.at(v))
            {
                path.push_back(p);
                dfs(p);
                path.pop_back();
            }
        };
        dfs(end);
        return out;
    }
};
