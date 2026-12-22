// 086. Partition List | Medium | Stable partition
// https://leetcode.com/problems/partition-list/

class Solution
{
  public:
    ListNode *partition(ListNode *head, int x)
    {
        ListNode a, b;
        ListNode *l = &a;
        ListNode *r = &b;
        for (auto p = head; p; p = p->next)
        {
            if (p->val < x)
                l = l->next = p;
            else
                r = r->next = p;
        }
        r->next = nullptr;
        l->next = b.next;
        return a.next;
    }
};
