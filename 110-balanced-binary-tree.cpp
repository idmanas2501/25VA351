// 110. Balanced Binary Tree | Easy | Postorder heights
// https://leetcode.com/problems/balanced-binary-tree/

class Solution
{
  public:
    int height(TreeNode *p)
    {
        if (!p)
            return 0;
        int a = height(p->left), b = height(p->right);
        if (a < 0 || b < 0 || abs(a - b) > 1)
            return -1;
        return 1 + max(a, b);
    }
    bool isBalanced(TreeNode *root)
    {
        return height(root) >= 0;
    }
};
