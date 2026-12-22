// 061. Rotate List | Medium | Circular list
// https://leetcode.com/problems/rotate-list/

class Solution
{
  public:
    ListNode *rotateRight(ListNode *head, int k)
    {
        if (!head)
            return head;
        int n = 1;
        ListNode *tail = head;
        while (tail->next)
        {
            tail = tail->next;
            n++;
        }
        tail->next = head;
        for (int i = n - k % n; i > 0; i--)
            tail = tail->next;
        head = tail->next;
        tail->next = nullptr;
        return head;
    }
};
