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
    // 0->no 1
    // 1->yes 1
    int helper(TreeNode* root) {
        if(!root) {
            return 0;
        }
        int l = helper(root->left);
        int r = helper(root->right);
        
        // if l is 0
        if(l == 0) {
            root->left = nullptr;
        }
        // if r is 0
        if(r == 0) {
            root->right = nullptr;
        }

        // if l = 1 or r = 1 or root->val = 1
        if(root->val == 1 || l == 1 || r == 1) {
            return 1;
        }
        return 0;
    }
    TreeNode* pruneTree(TreeNode* root) {
        if(helper(root) == 0) {
            return nullptr;
        }
        return root;
    }
};