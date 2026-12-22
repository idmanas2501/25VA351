// 138. Copy List with Random Pointer | Medium | Node map
// https://leetcode.com/problems/copy-list-with-random-pointer/

class Solution
{
  public:
    Node *copyRandomList(Node *head)
    {
        unordered_map<Node *, Node *> copy{{nullptr, nullptr}};
        for (auto p = head; p; p = p->next)
            copy[p] = new Node(p->val);
        for (auto p = head; p; p = p->next)
        {
            copy[p]->next = copy[p->next];
            copy[p]->random = copy[p->random];
        }
        return copy[head];
    }
};
