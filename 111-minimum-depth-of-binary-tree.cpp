// 111. Minimum Depth of Binary Tree | Easy | DFS
// https://leetcode.com/problems/minimum-depth-of-binary-tree/

class Solution
{
  public:
    int minDepth(TreeNode *p)
    {
        if (!p)
            return 0;
        if (!p->left)
            return 1 + minDepth(p->right);
        if (!p->right)
            return 1 + minDepth(p->left);
        return 1 + min(minDepth(p->left), minDepth(p->right));
    }
};
