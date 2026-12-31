class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        unordered_map<int,int> mpp;

        for (auto it : edges)
        {
            mpp[it[0]]++;
            mpp[it[1]]++;
        }
        for (auto [x,y] : mpp)
        {
            if (y == n)
            {
                return x;
            }
        }
        return 0;
    }
};