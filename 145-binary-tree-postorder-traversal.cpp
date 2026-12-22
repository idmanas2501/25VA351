// 145. Binary Tree Postorder Traversal | Easy | DFS
// https://leetcode.com/problems/binary-tree-postorder-traversal/

class Solution
{
  public:
    vector<int> postorderTraversal(TreeNode *root)
    {
        vector<int> out;
        function<void(TreeNode *)> dfs = [&](TreeNode *p) {
            if (!p)
                return;
            dfs(p->left);
            dfs(p->right);
            out.push_back(p->val);
        };
        dfs(root);
        return out;
    }
};
