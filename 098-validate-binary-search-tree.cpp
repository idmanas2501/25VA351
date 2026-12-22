// 098. Validate Binary Search Tree | Medium | Strict bounds
// https://leetcode.com/problems/validate-binary-search-tree/

class Solution
{
  public:
    bool valid(TreeNode *p, long long lo, long long hi)
    {
        return !p || (lo < p->val && p->val < hi && valid(p->left, lo, p->val) && valid(p->right, p->val, hi));
    }
    bool isValidBST(TreeNode *root)
    {
        return valid(root, LLONG_MIN, LLONG_MAX);
    }
};
