// 105. Construct Binary Tree from Preorder and Inorder Traversal | Medium | Index map
// https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/

class Solution
{
  public:
    TreeNode *buildTree(vector<int> &preorder, vector<int> &inorder)
    {
        unordered_map<int, int> pos;
        int n = inorder.size(), k = 0;
        for (int i = 0; i < n; i++)
            pos[inorder[i]] = i;
        function<TreeNode *(int, int)> build = [&](int l, int r) -> TreeNode * {
            if (l > r)
                return nullptr;
            TreeNode *root = new TreeNode(preorder[k++]);
            int m = pos[root->val];
            root->left = build(l, m - 1);
            root->right = build(m + 1, r);
            return root;
        };
        return build(0, n - 1);
    }
};
