class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefix(n,0);
        vector <long long> suffix(n,0);

        prefix[0] = nums[0];
        for (int i=1;i<n;i++)
        {
            prefix[i] = prefix[i-1] + nums[i];
        }
        suffix[n-1] = nums[n-1];

        for (int i=n-2;i>=0;i--)
        {
            suffix[i]=suffix[i+1] + nums[i];
        }

        int minValue=INT_MAX;
        int minIdx = 0;

        for (int i=0;i<n-1;i++)
        {
            int preAvg = prefix[i]/(i+1);
            int suffAvg = suffix[i+1]/(n-(i+1));
            if (minValue > abs(preAvg - suffAvg))
            {
                minValue = abs(preAvg-suffAvg);
                minIdx = i;
            }
        }
        if (minValue > prefix[n-1]/n)
        {
            minIdx = n-1;
        }
        return minIdx;
    }
};