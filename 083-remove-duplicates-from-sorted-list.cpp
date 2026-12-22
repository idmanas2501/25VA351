// 083. Remove Duplicates from Sorted List | Easy | Skip neighbors
// https://leetcode.com/problems/remove-duplicates-from-sorted-list/

class Solution
{
  public:
    ListNode *deleteDuplicates(ListNode *head)
    {
        ListNode *p = head;
        while (p && p->next)
        {
            if (p->val == p->next->val)
                p->next = p->next->next;
            else
                p = p->next;
        }
        return head;
    }
};
