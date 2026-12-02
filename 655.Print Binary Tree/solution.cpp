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
    int height(TreeNode* root) {
        if(!root) {
            return 0;
        }
        int l = height(root->left);
        int r = height(root->right);
        return max(l, r) + 1;

    }
    void helper(TreeNode* root, int r, int c, int h, vector<vector<string>>& res) {
        if(!root) {
            return;
        }

        if(root->left) {
            int row = r + 1;
            int col = c - pow(2, h - r - 2);
            res[row][col] = to_string(root->left->val);
            helper(root->left, row, col, h, res);
        }

        if(root->right) {
            int row = r + 1;
            int col = c + pow(2, h - r - 2);
            res[row][col] = to_string(root->right->val);
            helper(root->right, row, col, h, res);
        }
    }
    vector<vector<string>> printTree(TreeNode* root) {
        int m = height(root);
        int n = pow(2, m) - 1;

        vector<vector<string>> res(m, vector<string>(n, ""));
        
        // place root
        res[0][(n - 1) / 2] = to_string(root->val);
        helper(root, 0, (n - 1) / 2, m, res);
        return res;
    }
};