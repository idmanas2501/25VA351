// 095. Unique Binary Search Trees II | Medium | Divide and conquer
// https://leetcode.com/problems/unique-binary-search-trees-ii/

class Solution
{
  public:
    vector<TreeNode *> build(int l, int r)
    {
        if (l > r)
            return {nullptr};
        vector<TreeNode *> out;
        for (int i = l; i <= r; i++)
        {
            auto left = build(l, i - 1), right = build(i + 1, r);
            for (auto a : left)
                for (auto b : right)
                    out.push_back(new TreeNode(i, a, b));
        }
        return out;
    }
    vector<TreeNode *> generateTrees(int n)
    {
        return build(1, n);
    }
};
