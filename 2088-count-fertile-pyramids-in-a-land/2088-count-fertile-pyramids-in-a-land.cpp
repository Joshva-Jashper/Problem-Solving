class Solution {
public:

    int FindNormalPyramid(int r,int c,int n,int m,vector<vector<int>>& grid,vector<vector<int>>& dp)
    {
        if (r < 0 || c < 0 || r >= n  || c >= m)
            return 0;

        if (grid[r][c] == 0)
            return 0;
        if(dp[r][c]!=-1)
            return dp[r][c];

        int mid = FindNormalPyramid(r+1,c,n,m,grid,dp);
        int left = FindNormalPyramid(r+1,c-1,n,m,grid,dp);
        int right = FindNormalPyramid(r+1,c+1,n,m,grid,dp);

        return dp[r][c] = 1+min({mid,left,right});

    }

    int FindReversePyramid(int r,int c,int n,int m,vector<vector<int>>& grid,vector<vector<int>>& dp)
    {
       if (r < 0 || c < 0 || r >= n  || c >= m)
            return 0;

        if (grid[r][c] == 0)
            return 0;
        if(dp[r][c]!=-1)
            return dp[r][c];

        int mid = FindReversePyramid(r-1,c,n,m,grid,dp);
        int left = FindReversePyramid(r-1,c-1,n,m,grid,dp);
        int right = FindReversePyramid(r-1,c+1,n,m,grid,dp);

        return dp[r][c] = 1+min({mid,left,right});

    }


    int countPyramids(vector<vector<int>>& grid) {
        int pyramidCount = 0;
        int reversePyramidCount = 0;
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>>dp1(n,vector<int>(m,-1));
        vector<vector<int>>dp2(n,vector<int>(m,-1));

        for (int i=0;i<n;i++)
        {
            for (int j=0;j<m;j++)
            {
                pyramidCount += max(0,FindNormalPyramid(i,j,n,m,grid,dp1)-1);
                reversePyramidCount  += max(0,FindReversePyramid(i,j,n,m,grid,dp2)-1);
            }
        }
        return pyramidCount + reversePyramidCount;
    }
};