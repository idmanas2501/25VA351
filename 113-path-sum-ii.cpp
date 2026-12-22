// 113. Path Sum II | Medium | Backtracking
// https://leetcode.com/problems/path-sum-ii/

class Solution
{
  public:
    vector<vector<int>> pathSum(TreeNode *root, int target)
    {
        vector<vector<int>> out;
        vector<int> path;
        function<void(TreeNode *, int)> dfs = [&](TreeNode *p, int rem) {
            if (!p)
                return;
            path.push_back(p->val);
            rem -= p->val;
            if (!p->left && !p->right && !rem)
                out.push_back(path);
            dfs(p->left, rem);
            dfs(p->right, rem);
            path.pop_back();
        };
        dfs(root, target);
        return out;
    }
};
