/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* prev = NULL;
    void traversal(TreeNode* node) {
        if (node == NULL)
            return;
        traversal(node->right);
        traversal(node->left);
        node->left = NULL;
        node->right = prev;
        prev = node;
    }
    void flatten(TreeNode* root) {
        TreeNode* curr = root;
        while (curr != NULL) {
            if (curr->left != NULL) {
                TreeNode* leftNode = curr->left;
                TreeNode* rightNode = curr->right;
                TreeNode* rightMost = leftNode;
                while (rightMost->right != NULL)
                    rightMost = rightMost->right;
                curr->left = NULL;
                curr->right = leftNode;
                rightMost->right = rightNode;
            }
            curr = curr->right;
        }
    }
};