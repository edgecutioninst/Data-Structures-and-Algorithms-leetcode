class Solution {
public:

    void dfs(int r, int c, int n, int m, vector<vector<int>>& vis,vector<vector<char>>& grid)
    {
        if(r < 0 || c < 0 || r>=n || c>=m || vis[r][c] == 1 || grid[r][c] == '0')
        return;

        vis[r][c] = 1;

        dfs(r-1,c,n,m,vis,grid);
        dfs(r,c-1,n,m,vis,grid);
        dfs(r+1,c,n,m,vis,grid);
        dfs(r,c+1,n,m,vis,grid);
    }

    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        int count = 0;

        vector<vector<int>> vis(n, vector<int>(m,0));

        for(int i = 0; i < n; i++)
        for(int j = 0; j < m; j++)
        {
            if(grid[i][j] == '1' && vis[i][j] == 0)
            {
                count += 1;
                dfs(i,j,n,m,vis,grid);
            }
        }
        return count;
    }
};