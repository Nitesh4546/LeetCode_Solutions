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
    void tra(TreeNode* root, int &count, int max_) {
        if(root == nullptr) {
            return;
        }
        if(root->val >= max_) {
            max_ = root->val;
            count++;
        }
        tra(root->left, count, max_);
        tra(root->right, count, max_);
    }
    int goodNodes(TreeNode* root) {
        int max_ = root->val;
        int count = 0;
        tra(root, count, max_);
        return count;
    }
};