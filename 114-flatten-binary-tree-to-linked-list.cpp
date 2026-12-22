// 114. Flatten Binary Tree to Linked List | Medium | Pointer rewiring
// https://leetcode.com/problems/flatten-binary-tree-to-linked-list/

class Solution
{
  public:
    void flatten(TreeNode *p)
    {
        while (p)
        {
            if (p->left)
            {
                TreeNode *tail = p->left;
                while (tail->right)
                    tail = tail->right;
                tail->right = p->right;
                p->right = p->left;
                p->left = nullptr;
            }
            p = p->right;
        }
    }
};
