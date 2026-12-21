// 016. 3Sum Closest | Medium | Two pointers
// https://leetcode.com/problems/3sum-closest/

class Solution
{
  public:
    int threeSumClosest(vector<int> &a, int target)
    {
        sort(a.begin(), a.end());
        int best = a[0] + a[1] + a[2], n = a.size();
        for (int i = 0; i + 2 < n; i++)
        {
            int l = i + 1, r = n - 1;
            while (l < r)
            {
                int sum = a[i] + a[l] + a[r];
                if (abs(sum - target) < abs(best - target))
                    best = sum;
                if (sum == target)
                    return sum;
                if (sum < target)
                    l++;
                else
                    r--;
            }
        }
        return best;
    }
};
