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
    public ArrayList<ArrayList<Integer>> level(TreeNode node) {
        Queue<TreeNode> q = new LinkedList<>();
        ArrayList<ArrayList<Integer>> res = new ArrayList<>();
        q.offer(node);
        int level = 0;
        while(!q.isEmpty()) {
            int len = q.size();
            res.add(new ArrayList<>());

            for(int i = 0; i < len; i++) {
                TreeNode temp = q.poll();
                res.get(level).add(temp.val);

                if(temp.left != null) {
                    q.offer(temp.left);
                }
                if(temp.right != null) {
                    q.offer(temp.right);
                }
            }
            level++;
        }
        return res;
    }
    public int findBottomLeftValue(TreeNode root) {
        ArrayList<ArrayList<Integer>> res = level(root);
        int n = res.size();
        return res.get(n - 1).get(0);
    }
}