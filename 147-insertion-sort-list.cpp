// 147. Insertion Sort List | Medium | Sorted prefix
// https://leetcode.com/problems/insertion-sort-list/

class Solution
{
  public:
    ListNode *insertionSortList(ListNode *head)
    {
        ListNode d;
        while (head)
        {
            auto next = head->next;
            ListNode *p = &d;
            while (p->next && p->next->val <= head->val)
                p = p->next;
            head->next = p->next;
            p->next = head;
            head = next;
        }
        return d.next;
    }
};
