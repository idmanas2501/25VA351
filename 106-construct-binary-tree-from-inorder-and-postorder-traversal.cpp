// 106. Construct Binary Tree from Inorder and Postorder Traversal | Medium | Index map
// https://leetcode.com/problems/construct-binary-tree-from-inorder-and-postorder-traversal/

class Solution
{
  public:
    TreeNode *buildTree(vector<int> &inorder, vector<int> &postorder)
    {
        unordered_map<int, int> pos;
        int n = inorder.size(), k = n - 1;
        for (int i = 0; i < n; i++)
            pos[inorder[i]] = i;
        function<TreeNode *(int, int)> build = [&](int l, int r) -> TreeNode * {
            if (l > r)
                return nullptr;
            TreeNode *root = new TreeNode(postorder[k--]);
            int m = pos[root->val];
            root->right = build(m + 1, r);
            root->left = build(l, m - 1);
            return root;
        };
        return build(0, n - 1);
    }
};
