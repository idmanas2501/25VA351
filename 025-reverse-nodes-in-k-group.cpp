// 025. Reverse Nodes in k-Group | Hard | Group reversal
// https://leetcode.com/problems/reverse-nodes-in-k-group/

class Solution
{
  public:
    ListNode *reverseKGroup(ListNode *head, int k)
    {
        ListNode d(0, head);
        ListNode *before = &d;
        while (true)
        {
            ListNode *end = before;
            for (int i = 0; i < k && end; i++)
                end = end->next;
            if (!end)
                break;
            ListNode *tail = before->next;
            for (int i = 1; i < k; i++)
            {
                ListNode *p = tail->next;
                tail->next = p->next;
                p->next = before->next;
                before->next = p;
            }
            before = tail;
        }
        return d.next;
    }
};
