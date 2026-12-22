// 109. Convert Sorted List to Binary Search Tree | Medium | Inorder simulation
// https://leetcode.com/problems/convert-sorted-list-to-binary-search-tree/

class Solution
{
  public:
    TreeNode *sortedListToBST(ListNode *head)
    {
        int n = 0;
        for (auto p = head; p; p = p->next)
            n++;
        function<TreeNode *(int)> build = [&](int size) -> TreeNode * {
            if (!size)
                return nullptr;
            TreeNode *left = build(size / 2);
            TreeNode *p = new TreeNode(head->val);
            head = head->next;
            p->left = left;
            p->right = build(size - 1 - size / 2);
            return p;
        };
        return build(n);
    }
};
