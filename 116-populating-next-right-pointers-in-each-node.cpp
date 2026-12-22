// 116. Populating Next Right Pointers in Each Node | Medium | Level links
// https://leetcode.com/problems/populating-next-right-pointers-in-each-node/

class Solution
{
  public:
    Node *connect(Node *root)
    {
        for (auto row = root; row && row->left; row = row->left)
            for (auto p = row; p; p = p->next)
            {
                p->left->next = p->right;
                p->right->next = p->next ? p->next->left : nullptr;
            }
        return root;
    }
};
