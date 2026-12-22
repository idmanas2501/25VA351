// 101. Symmetric Tree | Easy | Mirror DFS
// https://leetcode.com/problems/symmetric-tree/

class Solution
{
  public:
    bool mirror(TreeNode *a, TreeNode *b)
    {
        if (!a || !b)
            return a == b;
        return a->val == b->val && mirror(a->left, b->right) && mirror(a->right, b->left);
    }
    bool isSymmetric(TreeNode *root)
    {
        return !root || mirror(root->left, root->right);
    }
};
