// 148. Sort List | Medium | Merge sort
// https://leetcode.com/problems/sort-list/

class Solution
{
  public:
    ListNode *sortList(ListNode *head)
    {
        if (!head || !head->next)
            return head;
        auto slow = head, fast = head->next;
        while (fast && fast->next)
        {
            slow = slow->next;
            fast = fast->next->next;
        }
        auto mid = slow->next;
        slow->next = nullptr;
        auto a = sortList(head), b = sortList(mid);
        ListNode d;
        ListNode *tail = &d;
        while (a && b)
        {
            ListNode *&p = a->val <= b->val ? a : b;
            tail = tail->next = p;
            p = p->next;
        }
        tail->next = a ? a : b;
        return d.next;
    }
};
