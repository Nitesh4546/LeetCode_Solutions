class Solution {
    public void dfs(int start, int end, ArrayList<ArrayList<Integer>> adj, boolean[] vis) {
        if(start >= end || vis[start]) {
            return;
        }
        vis[start] = true;
        
        for(int i : adj.get(start)) {
            if(!vis[i]) {
                dfs(i, end, adj, vis);
            }
        }
    } 
    public int findCircleNum(int[][] isConnected) {
        ArrayList<ArrayList<Integer>> adj = new ArrayList<>();
        int V = isConnected.length;

        for( int i = 0; i < V; i++ ) {
            ArrayList<Integer> row = new ArrayList<>();
            for( int j = 0; j < V; j++ ) {
                if( isConnected[i][j] == 1 ) row.add(j);
            }
            adj.add(row);
        }

        boolean vis[] = new boolean[V];
        int prov = 0;
        for(int i = 0; i < V; i++) {
            if(!vis[i]) {
                dfs(i, V, adj, vis);
                prov++;
            }
        }
        return prov;
    }
}