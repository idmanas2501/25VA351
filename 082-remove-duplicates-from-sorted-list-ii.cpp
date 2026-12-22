// 082. Remove Duplicates from Sorted List II | Medium | Skip equal runs
// https://leetcode.com/problems/remove-duplicates-from-sorted-list-ii/

class Solution
{
  public:
    ListNode *deleteDuplicates(ListNode *head)
    {
        ListNode d(0, head);
        ListNode *prev = &d;
        while (head)
        {
            ListNode *start = head;
            while (head->next && head->next->val == head->val)
                head = head->next;
            if (start == head)
                prev = head;
            else
                prev->next = head->next;
            head = head->next;
        }
        return d.next;
    }
};
