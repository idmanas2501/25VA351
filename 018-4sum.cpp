// 018. 4Sum | Medium | Sort and two pointers
// https://leetcode.com/problems/4sum/

class Solution
{
  public:
    vector<vector<int>> fourSum(vector<int> &a, int target)
    {
        sort(a.begin(), a.end());
        vector<vector<int>> out;
        int n = a.size();
        for (int i = 0; i + 3 < n; i++)
        {
            if (i && a[i] == a[i - 1])
                continue;
            for (int j = i + 1; j + 2 < n; j++)
            {
                if (j > i + 1 && a[j] == a[j - 1])
                    continue;
                int l = j + 1, r = n - 1;
                while (l < r)
                {
                    long long sum = 0LL + a[i] + a[j] + a[l] + a[r];
                    if (sum < target)
                        l++;
                    else if (sum > target)
                        r--;
                    else
                    {
                        out.push_back({a[i], a[j], a[l], a[r]});
                        int x = a[l], y = a[r];
                        while (l < r && a[l] == x)
                            l++;
                        while (l < r && a[r] == y)
                            r--;
                    }
                }
            }
        }
        return out;
    }
};
