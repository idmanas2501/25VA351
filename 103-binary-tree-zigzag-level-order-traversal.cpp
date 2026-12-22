// 103. Binary Tree Zigzag Level Order Traversal | Medium | BFS
// https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/

class Solution
{
  public:
    vector<vector<int>> zigzagLevelOrder(TreeNode *root)
    {
        vector<vector<int>> out;
        if (!root)
            return out;
        queue<TreeNode *> q;
        q.push(root);
        while (!q.empty())
        {
            int n = q.size();
            vector<int> row(n);
            for (int i = 0; i < n; i++)
            {
                auto p = q.front();
                q.pop();
                row[out.size() % 2 ? n - 1 - i : i] = p->val;
                if (p->left)
                    q.push(p->left);
                if (p->right)
                    q.push(p->right);
            }
            out.push_back(std::move(row));
        }
        return out;
    }
};
