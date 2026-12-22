// 117. Populating Next Right Pointers in Each Node II | Medium | Dummy head
// https://leetcode.com/problems/populating-next-right-pointers-in-each-node-ii/

class Solution
{
  public:
    Node *connect(Node *root)
    {
        auto p = root;
        while (p)
        {
            Node d(0);
            auto tail = &d;
            while (p)
            {
                if (p->left)
                    tail = tail->next = p->left;
                if (p->right)
                    tail = tail->next = p->right;
                p = p->next;
            }
            tail->next = nullptr;
            p = d.next;
        }
        return root;
    }
};
