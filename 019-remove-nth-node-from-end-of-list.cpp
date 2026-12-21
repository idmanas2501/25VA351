// 019. Remove Nth Node From End of List | Medium | Pointer gap
// https://leetcode.com/problems/remove-nth-node-from-end-of-list/

class Solution
{
  public:
    ListNode *removeNthFromEnd(ListNode *head, int n)
    {
        ListNode d(0, head);
        ListNode *fast = &d;
        ListNode *slow = &d;
        while (n--)
            fast = fast->next;
        while (fast->next)
        {
            fast = fast->next;
            slow = slow->next;
        }
        slow->next = slow->next->next;
        return d.next;
    }
};
