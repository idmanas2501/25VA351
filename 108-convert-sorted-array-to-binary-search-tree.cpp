// 108. Convert Sorted Array to Binary Search Tree | Easy | Divide and conquer
// https://leetcode.com/problems/convert-sorted-array-to-binary-search-tree/

class Solution
{
  public:
    TreeNode *sortedArrayToBST(vector<int> &a)
    {
        function<TreeNode *(int, int)> build = [&](int l, int r) -> TreeNode * {
            if (l >= r)
                return nullptr;
            int m = (l + r) / 2;
            return new TreeNode(a[m], build(l, m), build(m + 1, r));
        };
        return build(0, a.size());
    }
};
