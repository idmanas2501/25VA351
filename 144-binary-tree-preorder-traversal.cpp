// 144. Binary Tree Preorder Traversal | Easy | DFS
// https://leetcode.com/problems/binary-tree-preorder-traversal/

class Solution
{
  public:
    vector<int> preorderTraversal(TreeNode *root)
    {
        vector<int> out;
        function<void(TreeNode *)> dfs = [&](TreeNode *p) {
            if (!p)
                return;
            out.push_back(p->val);
            dfs(p->left);
            dfs(p->right);
        };
        dfs(root);
        return out;
    }
};
