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
    bool helper(TreeNode* l, TreeNode* r) {
        if(!l || !r) {
            return l == r; // if either l or r is not their then check this 
        }
        return (l->val == r->val && helper(l->left, r->left) && helper(l->right, r->right));
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(!root ) {
            return false;
        }
        if (!subRoot) {
            return true;
        }
        if(root->val == subRoot->val && helper(root, subRoot)) {
            return true;
        }
        return isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot);
    }
};