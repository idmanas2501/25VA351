// 143. Reorder List | Medium | Split reverse weave
// https://leetcode.com/problems/reorder-list/

class Solution
{
  public:
    void reorderList(ListNode *head)
    {
        if (!head)
            return;
        auto slow = head, fast = head;
        while (fast->next && fast->next->next)
        {
            slow = slow->next;
            fast = fast->next->next;
        }
        auto p = slow->next;
        slow->next = nullptr;
        ListNode *rev = nullptr;
        while (p)
        {
            auto next = p->next;
            p->next = rev;
            rev = p;
            p = next;
        }
        while (rev)
        {
            auto a = head->next, b = rev->next;
            head->next = rev;
            rev->next = a;
            head = a;
            rev = b;
        }
    }
};
