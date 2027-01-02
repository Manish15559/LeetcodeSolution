/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if (root == NULL)
            return NULL;
        if (root == p || root == q)
            return root;
        TreeNode* leftValue = lowestCommonAncestor(root->left, p, q);
        TreeNode* rightValue = lowestCommonAncestor(root->right, p, q);

        if (leftValue != NULL && rightValue != NULL)
            return root;
        else if (leftValue != NULL)
            return leftValue;
        else if (rightValue != NULL)
            return rightValue;
        return NULL;
    }
};