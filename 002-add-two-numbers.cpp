// 002. Add Two Numbers | Medium | Carry
// https://leetcode.com/problems/add-two-numbers/

class Solution
{
  public:
    ListNode *addTwoNumbers(ListNode *a, ListNode *b)
    {
        ListNode d;
        ListNode *p = &d;
        int c = 0;
        while (a || b || c)
        {
            if (a)
            {
                c += a->val;
                a = a->next;
            }
            if (b)
            {
                c += b->val;
                b = b->next;
            }
            p = p->next = new ListNode(c % 10);
            c /= 10;
        }
        return d.next;
    }
};
