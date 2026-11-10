class Solution {
public:
    int count=0;
    bool dfs(int x, int y,vector<vector<int>> & grid, int n, int m){
        if (x>=n || y>=m ||x<0 || y<0) return false;
        for(int i=0; i<n; i++){
            if (i!=x && grid[i][y]==1) return true;
        }
        for(int i=0; i<m; i++){
            if (i!=y && grid[x][i]==1) return true;
        }
        return false;
    }
    int countServers(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if (grid[i][j]==1) count+=dfs(i,j, grid, n, m);
            }
        }
        return count;
    }
};