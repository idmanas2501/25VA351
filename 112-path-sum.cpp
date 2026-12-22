// 112. Path Sum | Easy | DFS
// https://leetcode.com/problems/path-sum/

class Solution
{
  public:
    bool hasPathSum(TreeNode *p, int target)
    {
        if (!p)
            return false;
        target -= p->val;
        if (!p->left && !p->right)
            return target == 0;
        return hasPathSum(p->left, target) || hasPathSum(p->right, target);
    }
};
