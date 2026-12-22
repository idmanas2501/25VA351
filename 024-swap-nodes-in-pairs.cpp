// 024. Swap Nodes in Pairs | Medium | Pointer rewiring
// https://leetcode.com/problems/swap-nodes-in-pairs/

class Solution
{
  public:
    ListNode *swapPairs(ListNode *head)
    {
        ListNode d(0, head);
        ListNode *p = &d;
        while (p->next && p->next->next)
        {
            auto a = p->next, b = a->next;
            a->next = b->next;
            b->next = a;
            p->next = b;
            p = a;
        }
        return d.next;
    }
};
