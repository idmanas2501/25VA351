// 094. Binary Tree Inorder Traversal | Easy | Stack
// https://leetcode.com/problems/binary-tree-inorder-traversal/

class Solution
{
  public:
    vector<int> inorderTraversal(TreeNode *root)
    {
        vector<int> out;
        stack<TreeNode *> st;
        while (root || !st.empty())
        {
            while (root)
            {
                st.push(root);
                root = root->left;
            }
            root = st.top();
            st.pop();
            out.push_back(root->val);
            root = root->right;
        }
        return out;
    }
};
