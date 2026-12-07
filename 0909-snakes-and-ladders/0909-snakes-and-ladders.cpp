class Solution {
public:
    int snakesAndLadders(vector<vector<int>>& board) {
        int n = board.size();
        int m = board[0].size();

        queue<pair<int,int>> q;
        vector<bool> vis(n*n+1,false);
        vis[1] = true;

        q.push({0,1});

        while (!q.empty())
        {
            auto el = q.front();
            q.pop();
            int step = el.first;
            int node = el.second;
            
            if (node == n*n)
            {
                return step;
            }

            
            for (int next=1;next<=6 && node + next <= n*n;next++)
            {
                int i = (node+next-1)/n;
                int j = (node+next-1)%n;

                if (i%2 == 1)
                {
                    j = n-1-j;
                }

                i = n-1-i;

                int nextNode = next+node;

                if (board[i][j] != -1)
                {
                    nextNode = board[i][j];
                }

                if (!vis[nextNode])
                {
                    vis[nextNode] = true;
                    q.push({step+1,nextNode});
                }
            }
        }
        return -1;
    }
};