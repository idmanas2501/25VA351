// 092. Reverse Linked List II | Medium | Head insertion
// https://leetcode.com/problems/reverse-linked-list-ii/

class Solution
{
  public:
    ListNode *reverseBetween(ListNode *head, int l, int r)
    {
        ListNode d(0, head);
        ListNode *p = &d;
        for (int i = 1; i < l; i++)
            p = p->next;
        ListNode *tail = p->next;
        while (l++ < r)
        {
            ListNode *x = tail->next;
            tail->next = x->next;
            x->next = p->next;
            p->next = x;
        }
        return d.next;
    }
};
