/**
 * Definition for a binary tree node.
 * public class TreeNode {
 *     int val;
 *     TreeNode left;
 *     TreeNode right;
 *     TreeNode() {}
 *     TreeNode(int val) { this.val = val; }
 *     TreeNode(int val, TreeNode left, TreeNode right) {
 *         this.val = val;
 *         this.left = left;
 *         this.right = right;
 *     }
 * }
 */
class Solution {
    int count = 0;
    public void trav(TreeNode node, int max_) {
        if(node == null) return;
        if(node.val >= max_) {
            max_ = node.val;
            count++;
        }
        trav(node.left, max_);
        trav(node.right, max_);
    }
    public int goodNodes(TreeNode root) {       
        trav(root, root.val);
        return count;
    }
}