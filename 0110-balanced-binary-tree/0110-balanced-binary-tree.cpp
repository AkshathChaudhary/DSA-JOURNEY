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
    int height(TreeNode* root){
        if(root==NULL){
            return 0;
        }

        int leftDepth = height(root->left);
        int rightDepth = height(root->right);

        if(leftDepth ==-1 || rightDepth==-1){
            return -1;
        }

        if(abs(leftDepth-rightDepth)>1){
            return -1;
        }

        return 1+max(leftDepth,rightDepth);
    }

    bool isBalanced(TreeNode* root) {
        return height(root) != -1;
    }
};