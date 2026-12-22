// 129. Sum Root to Leaf Numbers | Medium | DFS
// https://leetcode.com/problems/sum-root-to-leaf-numbers/

class Solution
{
  public:
    int sumNumbers(TreeNode *root)
    {
        function<int(TreeNode *, int)> dfs = [&](TreeNode *p, int val) {
            if (!p)
                return 0;
            val = 10 * val + p->val;
            if (!p->left && !p->right)
                return val;
            return dfs(p->left, val) + dfs(p->right, val);
        };
        return dfs(root, 0);
    }
};
