/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    bool hasPathSum(TreeNode* root, int targetSum) {
        
        if (root == NULL) {
            return false;
        }

        // Check if the current node is a leaf
        if (root->left == NULL && root->right == NULL) {
            return targetSum == root->val;
        }

        // Subtract current node's value from targetSum
        targetSum -= root->val;

        // Recursively check left and right subtrees
        return hasPathSum(root->left, targetSum) ||
               hasPathSum(root->right, targetSum);
    }
};
