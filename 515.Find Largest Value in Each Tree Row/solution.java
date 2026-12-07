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
    public ArrayList<Integer> level(TreeNode node) {
        ArrayList<Integer> res = new ArrayList<>();
        if (node == null) {
            return res;
        }
        Queue<TreeNode> q = new LinkedList<>();
        q.offer(node);
        int level = 0;
        while(!q.isEmpty()) {
            int len = q.size();
            int max_ = Integer.MIN_VALUE; ;
            for(int i = 0; i < len; i++) {
                TreeNode temp = q.poll();
                max_ = Math.max(temp.val, max_);
                if(temp.left != null) {
                    q.offer(temp.left);
                }
                if(temp.right != null) {
                    q.offer(temp.right);
                }
            }
            res.add(max_);
        }
        return res;
    }
    public List<Integer> largestValues(TreeNode root) {
        return level(root);
    }
}