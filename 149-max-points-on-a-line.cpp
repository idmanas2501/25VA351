// 149. Max Points on a Line | Hard | Normalized slopes
// https://leetcode.com/problems/max-points-on-a-line/

class Solution
{
  public:
    int maxPoints(vector<vector<int>> &a)
    {
        int best = 0;
        for (int i = 0; i < a.size(); i++)
        {
            map<pair<int, int>, int> count;
            int same = 1, most = 0;
            for (int j = i + 1; j < a.size(); j++)
            {
                int x = a[j][0] - a[i][0], y = a[j][1] - a[i][1];
                if (!x && !y)
                {
                    same++;
                    continue;
                }
                int g = gcd(x, y);
                x /= g;
                y /= g;
                if (x < 0 || (!x && y < 0))
                {
                    x = -x;
                    y = -y;
                }
                most = max(most, ++count[{x, y}]);
            }
            best = max(best, most + same);
        }
        return best;
    }
};
