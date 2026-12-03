class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {

        int n = matrix.size();
        int m = matrix[0].size();

        vector<vector<int>> dp(n, vector<int>(m, 0));

        for (int j = 0; j < m; j++)
        {
            dp[n-1][j] = matrix[n-1][j];
        }

        for (int i = n-2; i >= 0; i--)
        {
            for (int j = 0; j < m; j++)
            {
                int leftDiagonal = 1e9;
                int rightDiagonal = 1e9;
                int down = 1e9;

                if (j > 0)
                    leftDiagonal = dp[i+1][j-1];

                if (j < m-1)
                    rightDiagonal = dp[i+1][j+1];

                down = dp[i+1][j];

                dp[i][j] = matrix[i][j] +
                           min({leftDiagonal, rightDiagonal, down});
            }
        }

        int mini = INT_MAX;

        for (int j = 0; j < m; j++)
        {
            mini = min(mini, dp[0][j]);
        }

        return mini;
    }
};