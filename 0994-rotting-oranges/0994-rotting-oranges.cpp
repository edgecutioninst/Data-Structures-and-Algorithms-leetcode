class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int time = 0; int fresh = 0;

        queue<pair<int,int>>q;

        for(int i = 0; i < grid.size(); i++)
        for(int j = 0; j < grid[0].size(); j++)
        {
            if(grid[i][j] == 2){ q.push({i,j}); }
            else if(grid[i][j] == 1){ fresh += 1; }
        }

        if(!fresh) return 0;

        while(!q.empty() && fresh > 0)
        {
            int size = q.size();

            for(int i = 0; i < size; i++)
            {
                int r = q.front().first;
                int c = q.front().second;
                q.pop();

                if(r-1 >= 0 && grid[r-1][c] == 1)
                {
                    fresh -= 1;
                    grid[r-1][c] = 2;
                    q.push({r-1,c});
                }
                if(r+1 < grid.size() && grid[r+1][c] == 1)
                {
                    fresh -= 1;
                    grid[r+1][c] = 2;
                    q.push({r+1,c});
                }
                if(c-1 >= 0 && grid[r][c-1] == 1)
                {
                    fresh -= 1;
                    grid[r][c-1] = 2;
                    q.push({r,c-1});
                }
                if(c+1 < grid[0].size() && grid[r][c+1] == 1)
                {
                    fresh -= 1;
                    grid[r][c+1] = 2;
                    q.push({r,c+1});
                }
            }

            time += 1;
        }   
        if(!fresh) return time;
        return -1;
    }
};