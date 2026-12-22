// 021. Merge Two Sorted Lists | Easy | Two pointers
// https://leetcode.com/problems/merge-two-sorted-lists/

class Solution
{
  public:
    ListNode *mergeTwoLists(ListNode *a, ListNode *b)
    {
        ListNode d;
        ListNode *tail = &d;
        while (a && b)
        {
            ListNode *&pick = a->val <= b->val ? a : b;
            tail = tail->next = pick;
            pick = pick->next;
        }
        tail->next = a ? a : b;
        return d.next;
    }
};
