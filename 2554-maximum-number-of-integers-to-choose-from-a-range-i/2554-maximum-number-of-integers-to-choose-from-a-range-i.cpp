class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        int idxCount = 0;
        unordered_map<int,int>mpp;
        for (auto it : banned)
        {
            mpp[it] = 1;
        }
        int sum = 0;
        for (int i=1;i<=n;i++)
        {
            if (mpp.find(i) == mpp.end())
            {
                sum+=i;
                if (sum <= maxSum)
                {
                    idxCount++;
                }
                else
                {
                    sum-=i;
                }
            }
        }
        return idxCount;
    }
};