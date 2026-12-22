// 124. Binary Tree Maximum Path Sum | Hard | Postorder gains
// https://leetcode.com/problems/binary-tree-maximum-path-sum/

class Solution
{
  public:
    int maxPathSum(TreeNode *root)
    {
        int best = INT_MIN;
        function<int(TreeNode *)> gain = [&](TreeNode *p) {
            if (!p)
                return 0;
            int l = max(0, gain(p->left)), r = max(0, gain(p->right));
            best = max(best, p->val + l + r);
            return p->val + max(l, r);
        };
        gain(root);
        return best;
    }
};
