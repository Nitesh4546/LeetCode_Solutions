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
    int count = 0;
    unordered_map<long long, int> rec;
    void helper(TreeNode* root, long long curr, int target) {
        if (root == nullptr) {
            return;
        }

        curr += root->val;

        if (rec.find(curr - target) != rec.end()) {
            count += rec[curr - target];
        }

        rec[curr]++;

        helper(root->left, curr, target);
        helper(root->right, curr, target);

        rec[curr]--;
    }
    int pathSum(TreeNode* root, int targetSum) {
        int curr = 0;
        rec[0] = 1;
        helper(root, curr, targetSum);
        return count;
    }
};