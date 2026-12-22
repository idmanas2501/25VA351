// 107. Binary Tree Level Order Traversal II | Medium | BFS
// https://leetcode.com/problems/binary-tree-level-order-traversal-ii/

class Solution
{
  public:
    vector<vector<int>> levelOrderBottom(TreeNode *root)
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
                row[i] = p->val;
                if (p->left)
                    q.push(p->left);
                if (p->right)
                    q.push(p->right);
            }
            out.push_back(std::move(row));
        }
        reverse(out.begin(), out.end());
        return out;
    }
};
