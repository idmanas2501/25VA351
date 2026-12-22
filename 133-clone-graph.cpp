// 133. Clone Graph | Medium | BFS and node map
// https://leetcode.com/problems/clone-graph/

class Solution
{
  public:
    Node *cloneGraph(Node *node)
    {
        if (!node)
            return nullptr;
        unordered_map<Node *, Node *> copy;
        copy[node] = new Node(node->val);
        queue<Node *> q;
        q.push(node);
        while (!q.empty())
        {
            auto p = q.front();
            q.pop();
            for (auto v : p->neighbors)
            {
                if (!copy.count(v))
                {
                    copy[v] = new Node(v->val);
                    q.push(v);
                }
                copy[p]->neighbors.push_back(copy[v]);
            }
        }
        return copy[node];
    }
};
