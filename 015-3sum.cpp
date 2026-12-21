// 015. 3Sum | Medium | Sort and two pointers
// https://leetcode.com/problems/3sum/

class Solution
{
  public:
    vector<vector<int>> threeSum(vector<int> &a)
    {
        sort(a.begin(), a.end());
        vector<vector<int>> out;
        int n = a.size();
        for (int i = 0; i + 2 < n; i++)
        {
            if (i && a[i] == a[i - 1])
                continue;
            int l = i + 1, r = n - 1;
            while (l < r)
            {
                int sum = a[i] + a[l] + a[r];
                if (sum < 0)
                    l++;
                else if (sum > 0)
                    r--;
                else
                {
                    out.push_back({a[i], a[l], a[r]});
                    int x = a[l], y = a[r];
                    while (l < r && a[l] == x)
                        l++;
                    while (l < r && a[r] == y)
                        r--;
                }
            }
        }
        return out;
    }
};
