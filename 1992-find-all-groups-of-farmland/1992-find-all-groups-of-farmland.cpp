class Solution {
public:

    vector<int> FindBfs(int row,int col,int n,int m,vector<vector<int>>& land,vector<vector<bool>>& vis)
    {
        queue<pair<int,int>> q;
        int startRow = row;
        int startCol = col;
        int endRow = 0;
        int endCol = 0;
        vis[row][col] = true;
        q.push({row,col});

        while(!q.empty())
        {
            auto el = q.front();
            q.pop();
            int r = el.first;
            int c = el.second;
            endRow = max(endRow,r);
            endCol = max(endCol,c);

            if (r+1 < n && vis[r+1][c]==false && land[r+1][c]==1)
            {
                q.push({r+1,c});
                vis[r+1][c] = true;
            }
            if (c+1 < m and vis[r][c+1] == false and land[r][c+1] == 1)
            {
                q.push({r,c+1});
                vis[r][c+1] = true;
            }
        }
        return {startRow,startCol,endRow,endCol};
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> res;
        int n = land.size();
        int m = land[0].size();
        vector<vector<bool>> vis(n,vector<bool>(m,0));

        


        for (int i=0;i<n;i++)
        {
            for (int j=0;j<m;j++)
            {
                if (land[i][j] == 1 and vis[i][j] == false)
                {
                    vector<int> SmallRec = FindBfs(i,j,n,m,land,vis);
                    res.push_back(SmallRec);
                }
            }
        }

        return res;
    }
};