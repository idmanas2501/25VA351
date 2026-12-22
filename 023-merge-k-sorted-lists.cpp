// 023. Merge k Sorted Lists | Hard | Min heap
// https://leetcode.com/problems/merge-k-sorted-lists/

class Solution
{
  public:
    ListNode *mergeKLists(vector<ListNode *> &lists)
    {
        auto cmp = [](ListNode *a, ListNode *b) { return a->val > b->val; };
        priority_queue<ListNode *, vector<ListNode *>, decltype(cmp)> q(cmp);
        for (auto p : lists)
            if (p)
                q.push(p);
        ListNode d;
        ListNode *tail = &d;
        while (!q.empty())
        {
            auto p = q.top();
            q.pop();
            if (p->next)
                q.push(p->next);
            tail = tail->next = p;
        }
        return d.next;
    }
};
