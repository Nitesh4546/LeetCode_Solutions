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
    TreeNode* addOneRow(TreeNode* root, int val, int depth) {
        if(!root) {
            return nullptr;
        }
        int dp = 1;
        queue<TreeNode*> q;
        q.push(root);
        if(depth == 1) {
            TreeNode *temp = new TreeNode(val);
            temp->left = root;
            return temp;
        }

        while(!q.empty()) {
            int n = q.size();
            // inserting row
            if(dp == depth - 1) {
                for(int i = 0; i < n; i++) {
                    TreeNode *temp = q.front();q.pop();
                    TreeNode *templ = (temp->left) ? temp->left : nullptr;
                    TreeNode *tempr = (temp->right) ? temp->right : nullptr;
                    temp->left = new TreeNode(val);
                    temp->left->left = templ;
                    
                    temp->right = new TreeNode(val);
                    temp->right->right = tempr;
                }
                break;
            }
            for(int i = 0; i < n; i++) {
                TreeNode *temp = q.front();q.pop();
                if(temp->left) {
                    q.push(temp->left);
                }
                if(temp->right) {
                    q.push(temp->right);
                }
            }
            dp++;
        }
        return root;
    }
};